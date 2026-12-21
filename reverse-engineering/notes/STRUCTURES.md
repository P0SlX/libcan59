# Disposition mémoire : noyau CCan

Les offsets ci-dessous sont relatifs au début de l'instance ARM32. Les noms sont descriptifs, sauf lorsqu'un champ Java est indiqué. Ils ne constituent pas une définition complète et recompilable de la classe. Les classes dérivées ajoutent leurs données et peuvent changer les traitements virtuels.

| Offset | Largeur observée | Interprétation | Preuve principale |
|---|---:|---|---|
| `0x000` | 4 | Pointeur de vtable | `CCan::CCan @ 0xc7b88` |
| `0x004` | 4 | Vitesse générique : `Update` | `GetSpeed @ 0xcdcbc` |
| `0x008` | 4 | Vitesse générique : `UpdateOnce` | `GetSpeed` |
| `0x00c` | 4 | Vitesse générique : `DW` | `GetSpeed` |
| `0x010` | 4 | Vitesse générique : `Speed` | `GetSpeed` |
| `0x2dc` | 28 | Premier groupe radar, indicateurs et valeurs | `CCanBMWX1::DealRadar @ 0x1433de` |
| `0x2f8` | 28 | Second groupe radar, indicateurs et valeurs | `CCanBMWX1::DealRadar` |
| `0x438`, `0x439` | 1 chacun | Indicateurs de portes | `CCanBMWX1::DealDoor @ 0x1431b0` |
| `0x43a` à `0x43e` | 1 chacun | États extraits des portes | `CCanBMWX1::DealDoor` |
| `0x440`, `0x441` | 1 chacun | Indicateurs EPS | `CCanBMWX1::DealEPS @ 0x143374` |
| `0x442`, `0x444` | 2 chacun | Valeur EPS et valeur précédente | `CCanBMWX1::DealEPS` |
| `0x448` | 4 | Horodatage EPS | `CCanBMWX1::DealEPS` |
| `0x450`, `0x454` | 4 chacun | Température : `Update`, `UpdateOnce` | `GetOutTemp @ 0xcdc2c` |
| `0x458`, `0x45c` | 4 chacun | Température et unité/format `DW` | `GetOutTemp`, `CCan::GetOutTempInfo @ 0xc4884` |
| `0x91c` | capacité passée : `0x100` | Début de zone de construction de message | `CCan::SendCanData @ 0xc56b4` |
| `0xb1c` | 4 | Étape du cycle de traitement | `CCan::CanFunc @ 0xc539c`, `GetStep @ 0xc5772` |
| `0xb20` | 4 | Variable de travail pour longueur/itération | `CheckCmd`, `MakeCmd` |
| `0xb24` | 4 | Compteur périodique | `CanFunc` |
| `0xb28` | 4 | Seuil périodique, initialisé à 6 | `CCan::CCan`, `CanFunc` |
| `0xb30` à `0xb50` | 4 par entrée | Neuf callbacks, affectés selon le sélecteur | `SetCallBack @ 0xc452a` |
| `0xb2c` | 4 | Type de véhicule/traitement | `SetCanType @ 0xc48c4` |
| `0xce0` | 4 | Type de mise à jour | `SetUpdateType @ 0xc5534` |
| `0xcec` | 4 | Dernière longueur de message validé | `CheckCmd` |
| `0xef0` | 4 | Dernier état fourni au traitement | `CanFunc` |
| `0xef4` | 4 | Compteur de démarrage | `CanFunc` |

La capacité `0x100` passée à `MakeCmd` ne prouve pas à elle seule la taille déclarée originale du membre. Les plages sont décrites à partir de leurs accès effectifs.

## Callbacks

`CCan::SetCallBack` associe les sélecteurs suivants à des pointeurs stockés dans l'instance :

| Sélecteur | Offset |
|---|---|
| `0` | `0xb30` |
| `1` | `0xb34` |
| `2` | `0xb38` |
| `0x40` | `0xb3c` |
| `0x50` | `0xb40` |
| `0xc2` | `0xb44` |
| `0x10` | `0xb48` |
| `0x11` | `0xb4c` |
| `0xc3` | `0xb50` |

Les sélecteurs ne sont pas des numéros de slots de vtable. La table virtuelle assure l'appel de `SetCallBack`; cette méthode stocke ensuite les callbacks dans les champs de l'objet.

## Structures spécialisées et Java

La [note BMW](BMW.md) expose plusieurs structures spécialisées, avec les offsets natifs et les noms Java recoupés. Pour les autres familles, consulter `inventory/jni-int-field-writes.tsv` et la méthode `Deal*` correspondante. Les expressions sont conservées telles que Kuna les a produites, avec les noms de champs résolus depuis les chaînes du binaire.

Les classes du Smali fournissent les types **Java** des champs. Une variable Java `int` peut provenir d'un octet, d'un mot de 16 bits ou d'un mot de 32 bits dans l'instance native ; la largeur doit donc être vérifiée dans le wrapper et dans les instructions `ldrb`, `ldrh`, `ldr`, `ldrsb` ou `ldrsh`.
