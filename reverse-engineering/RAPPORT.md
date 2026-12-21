# Rétro-ingénierie de libcan59.so

Analyse statique du 2 octobre 2026, effectuée avec **Kuna 1.631** sur le fichier original, sans charger la bibliothèque ni communiquer avec un véhicule.

**Résultat : 12 129 corps de fonctions récupérés**, soit les 12 117 entrées du premier export et 12 routines internes supplémentaires identifiées dans `.ARM.exidx`. Les **12 067 adresses distinctes des fonctions exportées** sont toutes représentées. Le dossier fournit le pseudocode, l'assembleur, l'interface JNI exacte, les tables virtuelles, les correspondances de configurations et les scripts de reproduction.

Cette couverture est celle d'une rétro-ingénierie **statique**. Elle ne signifie pas que les sources originales ont été retrouvées, ni qu'une bibliothèque équivalente et recompilable a été validée. Les types locaux, certains arguments d'appels indirects et certaines frontières de fonctions restent des estimations du décompilateur. Les limites précises figurent en fin de rapport.

## Accès aux résultats

| Besoin | Fichier |
|---|---|
| Parcourir les classes, leurs méthodes et leurs configurations | [CATALOGUE_CLASSES.md](CATALOGUE_CLASSES.md) |
| Lire le code d'une classe | [recovered/classes](recovered/classes) |
| Examiner les fonctions JNI | [recovered/jni](recovered/jni) |
| Retrouver n'importe quelle fonction par nom/adresse | [inventory/functions.tsv](inventory/functions.tsv), [scripts/function.py](scripts/function.py) |
| Interface JNI utilisable comme déclaration | [recovered/can59_jni.h](recovered/can59_jni.h) |
| Signatures JNI et adresses exactes | [inventory/jni-methods.tsv](inventory/jni-methods.tsv) |
| Types de boîtiers/configurations → constructeurs | [inventory/factory-types.tsv](inventory/factory-types.tsv) |
| Disposition des méthodes virtuelles | [inventory/vtables.tsv](inventory/vtables.tsv) |
| Champs Java et expressions de lecture natives | [inventory/java-data-fields.tsv](inventory/java-data-fields.tsv), [inventory/jni-int-field-writes.tsv](inventory/jni-int-field-writes.tsv) |
| Étude BMW et exemple de lecture des données | [notes/BMW.md](notes/BMW.md) |
| Champs communs de l'instance native et callbacks | [notes/STRUCTURES.md](notes/STRUCTURES.md) |
| Reproduire l'analyse et comprendre les corrections | [notes/METHODE.md](notes/METHODE.md) |
| Vérifier les résultats automatiquement | [scripts/verify.py](scripts/verify.py), [evidence/verification.json](evidence/verification.json) |
| Export brut, sans corrections | [kuna/libcan59.so.c](kuna/libcan59.so.c), [kuna/libcan59.so.h](kuna/libcan59.so.h), [kuna/libcan59.so.asm](kuna/libcan59.so.asm) |

## Identité et conventions d'adressage

| Propriété | Valeur |
|---|---|
| Taille | 2 466 652 octets |
| SHA-256 | `2b2b7f57833299ce909706a4e23549bcfe0f1d106ef3204243a0fc4098e45a84` |
| Format | ELF32, little-endian, shared object, ARM EABI5 |
| ISA déclarée par `.ARM.attributes` | ARM v7, ARM + Thumb-2, VFPv3-D16 |
| Langage SLEIGH sélectionné par Kuna | `ARM:LE:32:v8:default` ; c'est un modèle d'analyse, pas une preuve de compilation ARMv8 |
| `.text` | `0x0c43d0` à `0x1ff5a0` exclu |
| Symboles | `.symtab` supprimée ; `.dynsym` conservée, 13 442 entrées |
| Liaison | `SYMBOLIC`, `BIND_NOW` ; références indirectes par GOT et tables virtuelles |

Les adresses sont les **VMA de l'ELF avec base de chargement nulle**. À l'exécution, ajouter le biais de chargement. Le bit 0 des pointeurs de fonctions Thumb indique l'ISA : `JNI_OnLoad` est exportée à `0xc43f5`, son premier octet d'instruction est à `0xc43f4`. Les offsets de fichier ne sont pas toujours égaux aux VMA : la table JNI à `0x253004` est à l'offset fichier `0x252004`.

Les copies `jsp/libcan59.so` et `og_sources/lib/armeabi-v7a/libcan59.so` ont le même SHA-256 que la cible. L'ancienne reconstruction dans `jsp/libcan59-src` utilise notamment des adresses Ghidra décalées de `0x10000`. Ses commentaires ne remplacent pas les preuves tirées de l'ELF de cette analyse ; ses fichiers n'ont pas été modifiés.

## Architecture

```mermaid
flowchart TD
    A[Java : com.lgb.canmodule.CanJni] --> B[Table RegisterNatives : 2 091 méthodes]
    B --> C[CanStart : choix du type et des callbacks]
    B --> D[CanMain : traitement périodique]
    C --> E[CCanHanler : fabrique et instance active]
    E --> F[CCan et classes de véhicules / boîtiers]
    D --> F
    F --> G[Getters JNI : CanDataInfo et Update / UpdateOnce]
    G --> A
    F --> H[Can_GetMsg / Can_SendMsg]
    H --> I[libts59xhw : mcucan et UART MCU]
    I --> J[Microcontrôleur et boîtier CAN externe]
```

`libcan59.so` est une **couche d'adaptation multimarque pour autoradio Android**. Les 435 identifiants de la fabrique sélectionnent des implémentations C++ qui interprètent les messages d'un boîtier et exposent leurs résultats à Java. Un identifiant de configuration n'est ni un identifiant CAN physique, ni nécessairement un modèle automobile unique. Plusieurs identifiants peuvent créer la même classe.

L'inventaire des symboles contient **438 classes** et **430 vtables**, soit **9 036 emplacements virtuels**. Ces nombres ne doivent pas être confondus avec le nombre de véhicules pris en charge : les classes incluent l'infrastructure et certains modèles partagent une implémentation.

## Chargement, démarrage et cycle de traitement

### JNI

`JNI_OnLoad @ 0xc43f4` demande `JNI_VERSION_1_4` (`0x10004`), recherche `com/lgb/canmodule/CanJni` et appelle `RegisterNatives` avec la table située à **`0x253004`**, contenant **`0x82b = 2 091` entrées**. Chaque entrée ARM32 fait 12 octets : nom, signature et pointeur d'implémentation. L'extraction applique les relocations ELF.

Les 2 091 couples nom/signature correspondent **exactement** aux 2 091 méthodes natives statiques du Smali local. Les prototypes du fichier `can59_jni.h` sont reconstruits à partir de ces signatures, et non des paramètres parfois incomplets proposés par Kuna. Leur syntaxe a été vérifiée en C et C++ avec les en-têtes JNI locaux.

Exemples d'ABI établis :

```c
jint CanStart(JNIEnv *env, jclass clazz, jint type, jint subtype);
jint CanMain(JNIEnv *env, jclass clazz, jint state);
void GetSpeed(JNIEnv *env, jclass clazz, jobject result);
```

`CanMain` peut apparaître comme `void` dans le pseudocode brut, mais la table JNI donne `(I)I` : la déclaration Java attend bien un entier. Ce contraste illustre pourquoi l'ABI extraite de la table fait autorité.

La routine de déchargement exportée s'appelle `_Z12JNI_OnUnLoadP7_JavaVMPv`, soit une fonction C++ `JNI_OnUnLoad`. Son nom et sa casse diffèrent du point d'entrée JNI standard `JNI_OnUnload` ; on ne peut donc pas présumer qu'Android appelle automatiquement ce nettoyage.

### Fabrique et callbacks

`CanStart @ 0xcabd0` stocke le sous-type UI, configure le type de boîtier, appelle `CCanHanler::Start @ 0xc578c`, envoie l'accusé de configuration via `Can_SendHeadAck`, puis installe l'environnement JNI et des callbacks. Il conserve aussi des pointeurs spécialisés utilisés par les getters de chaque famille.

`CCanHanler::Start` détruit l'ancienne instance par appel virtuel si elle existe, puis sélectionne le constructeur selon `Can_GetFsCanTp`. La table exhaustive des **435 cas explicites** et des allocations récupérables est dans `factory-types.tsv`. Une allocation vide dans cette table signifie que l'extraction n'a pas reconnu une taille littérale ; ce n'est pas une allocation de taille zéro.

`CCan::SetCallBack @ 0xc452a` range les callbacks dans l'objet. Ceux installés par `CanStart` utilisent notamment les sélecteurs `0`, `1`, `0xc2` et `0xc3`. D'autres sélecteurs existent pour les fonctionnalités propres aux classes.

### Traitement périodique

`CanMain @ 0xccec0` met à jour l'environnement de `CJNIUIHandler`, appelle `CArmSender::SenderFunc`, puis `CCanHanler::HandleCan @ 0xc7b30`.

`CCan::CanFunc @ 0xc539c` organise les états internes :

| État | Comportement observé |
|---|---|
| 0 | Attend que le compteur interne atteigne 10, puis appelle le démarrage virtuel et initialise l'apprentissage des touches |
| 1 | Traite les messages ; réalise des opérations périodiques selon le compteur et le seuil internes |
| 2 | Prépare l'arrêt, appelle l'émission périodique virtuelle, passe à 3 |
| 3 | Passe à 4 et appelle l'arrêt virtuel |
| 4 | État de fin, identifié par le journal `CAN_STEP_OVER` |

Le seuil de 10 est un nombre de passages dans la fonction, **pas une durée en millisecondes**. La fréquence d'appel appartient au programme Java. Le journal de `HandleCan` mentionne « delete pCan », mais le corps observé à cet endroit ne suffit pas à affirmer une destruction ; la destruction est explicitement visible dans `Start`.

## Objets C++ et appels virtuels

La vtable de base `CCan` est à `0x2485c8`; le pointeur placé dans l'objet vise `0x2485d0`, après les deux mots d'en-tête de l'ABI C++. Les offsets ci-dessous sont relatifs au pointeur de vtable contenu dans l'objet.

| Offset | Fonction / rôle |
|---|---|
| `0x00`, `0x04` | Destructeurs |
| `0x08` | `SetCallBack` |
| `0x0c` | `QuerySpeed` |
| `0x10` | `SetCanSubType` |
| `0x14` | `PreHandleCanCmd` |
| `0x18` | `Connect` |
| `0x1c`, `0x20` | Démarrage et arrêt de la classe spécialisée |
| `0x24` | Interprétation du message : `HandleCanCmd` |
| `0x28`, `0x2c` | `MakeCmd`, `SendCanData` |
| `0x30` à `0x40` | `SendCmd1` à `SendCmd5` |
| `0x44` | `SendSourceInfo` de la classe spécialisée |
| `0x48` | Validation `CheckCmd` |
| `0x4c`, `0x50` | Temporisation d'appui long et gestion de touche |

Les positions sont établies par les pointeurs et relocations réels, pas par l'ordre des méthodes décompilées. Les 430 tables détaillées permettent de vérifier les redéfinitions, notamment de `CheckCmd` et `MakeCmd`. Le format de base décrit ci-dessous n'est donc pas automatiquement applicable à toutes les familles.

## Transport et formats observés

### Réception

`Can_IsMsgNumAvalid @ 0xc81a8` accepte un nombre de messages compris entre **1 et 8**. `Can_GetMsgNum @ 0xc81c4` lit le premier octet de `mcucan`; `Can_GetMsg @ 0xc8208` calcule `mcucan + 1 + index * 0x50`. Il existe ainsi huit emplacements de **80 octets** dans cette interface.

`CCan::PreHandleCanCmd @ 0xc56ee` parcourt ces emplacements, appelle le validateur virtuel à `+0x48`, puis le décodeur de la classe à `+0x24` lorsqu'il accepte le message. Il effectue aussi les traitements de température et d'IAP prévus dans ce chemin, puis remet le compteur à zéro.

Le `mcucan` importé est fourni par `libts59xhw.so`. Le traitement matériel des messages de type `0x43` y copie les données reçues vers cette zone et stocke leurs longueurs dans une zone complémentaire. Aucun accès au bus physique n'est nécessaire pour retrouver ce contrat mémoire.

### Format de la classe de base

`CCan::MakeCmd @ 0xc47c0` produit le format suivant :

| Octets | Signification |
|---|---|
| 0 | `0x2e` |
| 1 | Identifiant de message du protocole de boîtier |
| 2 | Longueur `N` de la charge utile |
| 3 à `N+2` | Charge utile |
| `N+3` | Complément à un octet de la somme des octets 1 à `N+2` |

`MakeCmd` limite sa charge utile à 60 octets et demande une capacité de sortie d'au moins 80 octets. `CCan::CheckCmd @ 0xc4668` accepte, pour sa part, une longueur de charge utile de 1 à 76 et compare cette somme de contrôle. Ces deux limites sont différentes dans le binaire. La fonction de validation de base ne contrôle pas explicitement le premier octet ; ce fait ne permet pas d'en déduire les contrôles réalisés en amont par le MCU ou les autres couches.

Le dossier ne contient aucun outil d'émission sur un véhicule. Ces formats décrivent les transformations présentes dans les fichiers analysés.

### Couche MCU

`Can_SendMsg @ 0xc821c` délègue à `c_SendCanMsg`, importée de `libts59xhw.so`. Dans cette dépendance, `c_SendCanMsg @ 0x23054` remplit une enveloppe de type `0x43`. Le sérialiseur `sub_22e78` utilise le préfixe `0x23`, puis le type, la longueur, la charge utile et un octet XOR couvrant type, longueur et charge utile.

Le port de cette chaîne est ouvert par `c_Uart4Open @ 0x22990`, qui construit **`/dev/ttyS2`**. Malgré le nom « Uart4 », le chemin visible dans cette version est bien `ttyS2`. D'autres ports présents dans la dépendance concernent d'autres fonctions ; ils ne doivent pas être confondus avec cette chaîne. Le débit dépend de l'argument d'ouverture et n'est pas fixé ici par déduction.

Les identifiants de messages `0x10`, `0x21`, etc. vus dans les décodeurs sont ceux des **messages du boîtier**. Ce dossier ne prouve pas leur correspondance avec les identifiants CAN 11/29 bits du véhicule, et ne constitue pas un fichier DBC du bus BMW.

## Données exposées à Java

`CJNIHandler::FindDataClass @ 0xc92b4` construit les noms `com/lgb/canmodule/CanDataInfo$<classe>`. Les wrappers lisent les structures de l'instance C++ et affectent les champs de l'objet Java reçu en paramètre.

Le schéma local comprend **1 192 classes de données** et **12 019 champs déclarés**. Les **12 087 appels à `SetIntField`** retrouvés dans les wrappers JNI sont indexés séparément : plusieurs fonctions peuvent écrire le même champ. Cet inventaire d'écritures est issu du pseudocode ; ce n'est pas une table universelle d'offsets natifs, et il n'inclut pas les écritures de tableaux et chaînes réalisées par d'autres helpers.

Le schéma courant associe :

- `Update` : marqueur de nouvelle donnée, souvent remis à zéro après copie vers Java ;
- `UpdateOnce` : indique qu'une donnée a déjà été reçue, souvent conservé après lecture ;
- les valeurs propres au véhicule, avec leurs tailles et unités à établir par décodeur.

Exemple vérifié dans `GetSpeed @ 0xcdcbc` : appel virtuel à `+0x0c`, contrôle du mot `this+0x08`, puis copie de `Update`, `UpdateOnce`, `DW`, `Speed` depuis les offsets `0x04`, `0x08`, `0x0c`, `0x10`, et effacement de `this+0x04`. Les instructions ARM confirment qu'il s'agit de champs de l'instance ; il ne faut pas prendre la valeur de retour de `QuerySpeed` pour un pointeur de structure.

La méthode de base `CCan::QuerySpeed @ 0xc4590` est vide. L'existence du getter générique n'établit donc pas, à elle seule, qu'un profil particulier alimente la vitesse générique. L'exemple BMW X1 dans [BMW.md](notes/BMW.md) montre une vitesse exposée dans une structure spécifique.

## Bibliothèques voisines et utilitaires

| Bibliothèque | Relation établie |
|---|---|
| `libts59xhw.so` | Seule dépendance locale explicitement déclarée par `DT_NEEDED`; transport MCU, configuration et données partagées |
| `libts70xicfg.so` | Bibliothèque voisine de configuration d'icônes ; pas une dépendance directe déclarée de la cible |
| `libpymatch.so` | Bibliothèque voisine de comparaison/recherche de chaînes ; pas une dépendance directe déclarée de la cible |

Les autres dépendances directes sont `liblog.so`, `libstdc++.so`, `libm.so`, `libc.so` et `libdl.so`. Le tableau [imports.tsv](inventory/imports.tsv) identifie les fournisseurs locaux possibles des symboles importés. `ftsetting` existe dans deux bibliothèques voisines ; la seule présence d'un symbole homonyme ne démontre pas la résolution effectivement choisie dans un processus Android.

Les trois bibliothèques locales ont été exportées dans `dependencies/`. `libts59xhw` comporte 2 420 fonctions découvertes. Les exports des deux bibliothèques auxiliaires comportent 70 et 57 fonctions ; leurs huit erreurs initiales de routines ARM de déroulement ont été reprises séparément avec le bon mode ISA. Ces dépendances n'ont pas reçu la même revue sémantique détaillée que les chemins centraux de `libcan59`.

`CCom` et `CSimpleFile` contiennent plusieurs méthodes réduites à des retours constants ou à la modification d'un indicateur. Leur nom ne prouve pas une communication série ou une lecture de fichier. Des traitements de fichiers existent ailleurs, par exemple dans `CCanOldFiesta::SaveData`, à distinguer de ces classes utilitaires.

## Qualité, vérifications et limites

Les fichiers `recovered/` sélectionnent les meilleurs résultats disponibles tout en conservant l'export initial dans `kuna/`. Les corrections comprennent :

1. Reprise de `CanStart` avec un budget de 120 secondes après dépassement du budget initial de 10 secondes.
2. Identification par octets de **10 relais Thumb→ARM**, avec résolution de leurs cibles PLT. Sept fonctions affectées, dont les initialisations et `Sleep`, ont été redécompilées avec des entrées de relais explicites.
3. Reprise de trois routines d'exécution avec ISA ARM explicitement imposée.
4. Récupération de 12 fonctions supplémentaires issues des entrées de déroulement `.ARM.exidx`, dont un helper JNI, un copieur de menu Sync et un comparateur.
5. Vérification des branches de signe de `CCanBMWX1::DealCarState` en assembleur ; la variante `compareform canonical` rend le test négatif plus lisible. La note BMW emploie des types signés explicites.

Les trois avertissements restants dans le corpus principal sont consignés dans `decompiler-warnings.tsv` : deux transformations de sélection booléenne, et une coupure de flot à la frontière d'une routine ARM de restauration de registres. Un résultat sans avertissement ne garantit pas l'exactitude sémantique.

Les inventaires de transferts directs et d'appels indirects servent à naviguer. Ils proviennent de l'assembleur exporté : les pools de constantes peuvent être interprétés comme instructions, et les appels indirects ne sont pas résolus exhaustivement. Ils constituent donc des **candidats de graphe**, pas une preuve complète de portée d'exécution.

Restent non établis : l'équivalence d'une recompilation, le comportement sur appareil, le contenu du firmware MCU et du boîtier externe, la correspondance avec tous les signaux physiques, les unités absentes du code et les effets de toutes les combinaisons type/sous-type. Les fichiers C de Kuna contiennent aussi des types et des conventions de pseudocode qui nécessiteraient une reconstruction supplémentaire pour devenir un projet C++ compilable.

Le contenu exact des vtables, de la table JNI, des symboles et des empreintes est vérifiable sans ces hypothèses. Les descriptions de comportement sont liées à des fonctions et à des adresses afin de permettre leur contrôle dans l'assembleur.
