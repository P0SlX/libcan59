# Profils BMW dans libcan59.so

Ces profils sont sélectionnés par la configuration du boîtier CAN. Leurs noms ne suffisent pas à déterminer l'année, l'équipement ou la compatibilité exacte d'un véhicule. Les correspondances proviennent de `CCanHanler::Start @ 0xc578c`.

| Type décimal | Hexadécimal | Classe |
|---|---|---|
| 42 | `0x2a` | `CCanBMWHc` |
| 61 | `0x3d` | `CCanBMWX1` |
| 65 | `0x41` | `CCanBMW_Mini` |
| 85 | `0x55` | `CCanBMW_X1` |
| 138 | `0x8a` | `CCanBmwWithCD` |
| 163 | `0xa3` | `CCanBmwX1Wc` |
| 176 | `0xb0` | `CCanBMW_ZMYT` |
| 274 | `0x112` | `CCanBMW_LZ` |
| 277 | `0x115` | `CCanBmw2_Lz` |
| 309 | `0x135` | `CCanBmwRzc` |
| 326 | `0x146` | `CCanBmwE39Od` |
| 333 | `0x14d` | `CCanBmwE39E46Xp` |
| 354 | `0x162` | `CCanBmwMiniOd` |

Chaque classe possède son fichier dans `../recovered/classes/`. Les wrappers Java dont le nom contient BMW sont regroupés dans [BMW.c](../recovered/jni/BMW.c). Les variantes `CCanBMWX1` et `CCanBMW_X1` sont deux classes distinctes.

## Exemple entièrement suivi : type 61, CCanBMWX1

Le constructeur à `0x143134` initialise cette classe. Sa table virtuelle dirige la réception vers `HandleCanCmd @ 0x143486`, avec le validateur et l'assembleur de trames hérités de `CCan`.

Le décodeur lit le type dans `frame[1]`, la longueur dans `frame[2]` et présente `frame+3` comme début de charge utile aux fonctions suivantes :

| Type du message de boîtier | Fonction | Adresse |
|---|---|---|
| `0x10` | `DealDoor` | `0x1431b0` |
| `0x11` | `DealTrip` | `0x143256` |
| `0x12` | `DealCarState` | `0x14327a` |
| `0x1c` | `DealDate` | `0x1432de` |
| `0x1d` | `DealTime` | `0x143302` |
| `0x21` | `DealSWKey` | `0x14331c` |
| `0x24` | `DealEPS` | `0x143374` |
| `0x28` | `DealRadar` | `0x1433de` |
| `0x40` | `DealDriveInfo` | `0x14345c` |

Ce sont des octets de protocole de boîtier, pas des identifiants CAN BMW physiques.

### Trajet et vitesse spécifique

`DealTrip` lit deux entiers non signés de 16 bits dans l'ordre big-endian :

```text
Range = payload[0] * 256 + payload[1]
Speed = payload[2] * 256 + payload[3]
```

Il place les indicateurs `Update=1` et `UpdateOnce=1` aux offsets `this+0xf18` et `this+0xf19`, puis les deux valeurs à `this+0xf1a` et `this+0xf1c`.

`BmwX1GetTrip @ 0xdce24` copie ces champs vers `CanDataInfo$BMW_X1_Trip` et remet l'octet `Update` à zéro. Cette chaîne n'applique pas de facteur d'échelle. Sans examiner le consommateur Java ou des captures, il ne faut pas lui attribuer arbitrairement une unité.

Le getter générique `GetSpeed` utilise une autre zone mémoire, aux offsets `this+0x04` à `this+0x10`. Dans la vtable du type 61, `QuerySpeed` est la méthode de base vide. La réception du message `0x11` dans ce profil ne démontre donc pas une alimentation du getter générique.

### État et température

`DealCarState` extrait deux bits du premier octet de charge utile et un état dans `payload[2]`. Il stocke également la température signée à `this+0x458` :

```text
magnitude = payload[3] & 0x7f
temperature_stockee = (payload[3] & 0x80 ? -magnitude : magnitude) * 5
```

L'assembleur à `0x1432c2` utilise `ldrsb`, puis `bge` à `0x1432c8`, confirmant que le bit de poids fort commande le signe. Il s'agit d'un signe et d'une magnitude, pas d'une simple conversion de l'octet entier en complément à deux. Le multiplicateur 5 est établi ; son unité physique n'est pas imposée dans cette note.

La variante Kuna [bmw-car-state-canonical.c](../evidence/bmw-car-state-canonical.c) rend le test sous la forme `((char)payload[3] < 0)`. Pour une reconstruction portable, utiliser explicitement `int8_t` ou tester le bit `0x80`, car le signe du type C `char` dépend de la plateforme.

### Date, heure et conduite

- `DealDate` lit une valeur de 16 bits big-endian, puis deux valeurs de 8 bits, et les stocke dans des champs de 16 bits aux offsets `0xf26`, `0xf28`, `0xf2a`.
- `DealTime` place les deux premiers octets dans les champs de 16 bits à `0xf2e` et `0xf30`.
- `DealDriveInfo` lit une valeur de 24 bits big-endian et une valeur de 16 bits big-endian, stockées en mots de 32 bits à `0xf38` et `0xf3c`.
- `BmwX1GetDrive @ 0xdd024` expose les deux dernières valeurs sous les noms **`Xskc`** et **`ryxhlc`**, avec les indicateurs aux offsets `0xf34` et `0xf35`. Les noms sont conservés sans leur attribuer une traduction ou une unité non démontrée.

### Angle et radars

`DealEPS` lit un octet ; pour les valeurs supérieures ou égales à `0x80`, il calcule `0x80 - valeur`. Il borne ensuite le résultat entre `-52` et `52` et applique une division entière après multiplication par `0x438 = 1080`. Le résultat est comparé à l'ancien pour mettre à jour l'indicateur de changement.

`DealRadar` copie quatre valeurs de `payload[1..4]` et quatre valeurs de `payload[5..8]` dans deux groupes de champs communs, avec des indicateurs et un horodatage. Cette description ne déduit pas une distance métrique à partir des seuls octets.

## Profils E39 / E46

`CCanBmwE39E46Xp::HandleCanCmd @ 0x1cda6c` ne traite explicitement que le type `0x20` dans son corps et délègue les deux octets de touches à `DealSWKey`. `CCanBmwE39Od::HandleCanCmd @ 0x1cab3a` distingue `0x20` et `0x26`, mais sa méthode `DealDriveInfo @ 0x1cab38` est vide dans ce binaire.

Ces constatations concernent cette version de cette bibliothèque. Elles expliquent pourquoi un nom de classe prometteur ou l'existence d'un getter ne garantissent pas la présence de télémétrie pour le profil choisi.

## Navigation reproductible

Depuis la racine du dossier BMW :

```sh
python libcan59/reverse-engineering/scripts/function.py 'CCanBMWX1::HandleCanCmd'
python libcan59/reverse-engineering/scripts/function.py 'BmwX1GetTrip'
python libcan59/reverse-engineering/scripts/function.py 0x14327a
```

Pour les autres profils, suivre le même chemin : type de fabrique → vtable → `HandleCanCmd` → `Deal*` → wrapper JNI → champ Java. Les inventaires couvrent aussi toutes les autres marques de la bibliothèque.
