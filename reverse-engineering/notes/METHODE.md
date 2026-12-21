# Méthode, provenance et reproduction

## Entrées

Les quatre fichiers `.so` du répertoire parent sont analysés en lecture seule. Leurs empreintes initiales sont dans [sha256.txt](../evidence/sha256.txt) et [summary.json](../inventory/summary.json). Le seul complément applicatif utilisé pour les interfaces est le Smali local de `og_sources/smali_classes2/com/lgb/canmodule`.

Outils : Kuna 1.631 (`kuna`, `decomp_dbg`, `slacomp` du répertoire `kuna-v1.631-linux-x86_64`), spécifications SLEIGH de Ghidra 12.0.3 installé localement, `readelf`, `c++filt`, Python 3 standard, compilateurs C et C++ et en-têtes OpenJDK 21 pour la vérification syntaxique JNI. Aucun paquet Python supplémentaire n'est nécessaire.

Le binaire lui-même déclare ARM v7. Le langage SLEIGH choisi automatiquement est ARM v8 32 bits, compatible avec les instructions analysées. Les appels restent en ABI ARM32 ; il ne s'agit pas d'une bibliothèque AArch64.

## Export initial

Depuis `/home/fsavoure/Documents/BMW` :

```sh
export KUNA_SPECS=/home/fsavoure/ghidra_12.0.3_PUBLIC
kuna decompile-project libcan59/libcan59.so --stream --jobs auto \
  -o libcan59/reverse-engineering/kuna
```

La variable doit désigner la racine contenant **`Ghidra/Processors`**, et non directement `ARM/data/languages`. Les premiers essais sans spécifications, puis avec une mauvaise profondeur de racine, ont échoué sans modifier l'ELF. L'export valide est consigné dans [kuna-export.log](../evidence/kuna-export.log).

La sortie est du pseudocode, pas du C/C++ prêt à compiler. En mode streaming parallèle, la synthèse des structures est désactivée par Kuna. Les symboles démanglés et les signatures JNI servent de références plus solides pour les arguments que certaines signatures estimées dans les corps.

## Reprises ciblées

### CanStart

```sh
kuna decompile-project libcan59/libcan59.so --functions CanStart \
  --jobs 1 --max-fn-seconds 120 \
  -o libcan59/reverse-engineering/retries/CanStart
```

Le premier export utilisait un budget par fonction de 10 secondes et avait échoué uniquement pour cette fonction. Le résultat repris se trouve dans `retries/CanStart`.

### Relais d'interfonctionnement Thumb/ARM

`scripts/veneers.py` reconnaît le motif exact `78 47 c0 46 00 c0 9f e5 0f f0 8c e0`, puis résout le mot littéral signé situé à `entrée+12`. La cible vaut `entrée+16+littéral`, conformément au PC ARM utilisé par l'instruction `add pc,r12,pc`. Les dix cibles correspondent à des entrées PLT connues.

La liste de définitions reproductible est dans [veneers.txt](../evidence/veneers.txt), et les octets et cibles dans [interworking-veneers.tsv](../inventory/interworking-veneers.tsv).

```sh
python libcan59/reverse-engineering/scripts/veneers.py
kuna decompile-project libcan59/libcan59.so \
  --addr 0xc8ca8 --addr 0x145fe4 --addr 0xc7fe4 --addr 0x128454 \
  --addr 0x146530 --addr 0x11bac0 --addr 0x13d364 \
  --define-function @libcan59/reverse-engineering/evidence/veneers.txt \
  --jobs 1 --max-fn-seconds 120 \
  -o libcan59/reverse-engineering/retries/veneers
```

Les sept résultats ne contiennent plus les interruptions sur « bad instruction ». Ces relais ont été décrits à partir de leurs octets ; leur corps mixte ne peut pas être décodé correctement en imposant un seul mode Thumb à toute la zone.

### Routines ARM

```sh
kuna decompile-project libcan59/libcan59.so \
  --addr 0x1fdf14 --addr 0x1fe920 --addr 0x1ff0b4 \
  --isa arm --option arm_markers off --jobs 1 --max-fn-seconds 120 \
  -o libcan59/reverse-engineering/retries/arm-runtime
```

Cette sélection corrige trois routines de division/déroulement dont le mode de décodage initial était inadéquat. L'option est réservée à ces adresses ARM ; l'appliquer au binaire entier casserait le décodage Thumb.

### Routines internes issues de `.ARM.exidx`

Les entrées sont encodées en déplacements `PREL31`. On calcule l'adresse du mot d'entrée plus son déplacement signé sur 31 bits. Les entrées de type `CANTUNWIND` et la sentinelle de fin ne sont pas toutes des fonctions : elles n'ont pas été ajoutées aveuglément.

Les 12 débuts supplémentaires avec des informations de déroulement réelles ont été inspectés et décompilés avec des définitions explicites. Les candidats et leurs mots de déroulement sont dans [exidx-candidates.json](../evidence/exidx-candidates.json).

```sh
kuna decompile-project libcan59/libcan59.so \
  --define-function 0xc8014=internal_c8014 \
  --define-function 0xcaa0c=internal_caa0c \
  --define-function 0x128868=internal_128868 \
  --addr 0xc8014 --addr 0xcaa0c --addr 0x128868 \
  --isa thumb --jobs 1 --max-fn-seconds 120 \
  -o libcan59/reverse-engineering/retries/exidx-thumb
```

Les neuf entrées ARM sont `0x1fe0e8`, `0x1fe100`, `0x1fe2d4`, `0x1fe340`, `0x1fe454`, `0x1fe4f0`, `0x1fe55c`, `0x1fe588`, `0x1ff05c`. Chacune a été passée à la fois avec `--define-function` et `--addr`, puis `--isa arm --option arm_markers off --jobs 1 --max-fn-seconds 120`, avec sortie dans `retries/exidx-arm`.

### Présentation des comparaisons

```sh
kuna decompile libcan59/libcan59.so _ZN9CCanBMWX112DealCarStateEPh \
  --option compareform canonical
```

Cette comparaison a été motivée par un test signé ambigu dans le pseudocode. Le `ldrsb` et le branchement `bge` du désassemblage établissent le sens réel du test. Le résultat est sauvegardé dans `evidence/bmw-car-state-canonical.c`. Il sert de preuve complémentaire et ne remplace pas silencieusement l'export brut.

## Dépendances

Les trois bibliothèques voisines ont été exportées avec `--stream`, `--jobs 4` pour `libts59xhw` et `--jobs 2` pour les deux autres. Les résultats sont dans `dependencies/<nom>/`.

Dans `libpymatch`, l'entrée ARM `0x2848` a été reprise avec `--isa arm --option arm_markers off --jobs 1`. Dans `libts70xicfg`, le même réglage a été appliqué aux entrées `0x194c`, `0x1f14`, `0x1fd4`, `0x1ff8`, `0x201c`, `0x2040`, `0x2064`. Les sorties séparées portent le suffixe `-arm-retry`. Les erreurs initiales restent visibles dans les exports bruts ; `verification.json` confirme leur présence dans les reprises.

## Reconstruction des inventaires

```sh
python libcan59/reverse-engineering/scripts/inventory.py
python libcan59/reverse-engineering/scripts/veneers.py
python libcan59/reverse-engineering/scripts/organize.py
python libcan59/reverse-engineering/scripts/interfaces.py
python libcan59/reverse-engineering/scripts/catalogue.py
python libcan59/reverse-engineering/scripts/verify.py
```

Les scripts écrivent exclusivement dans le dossier d'analyse. `inventory.py` parse les sections, symboles et relocations ELF32 ARM avec la bibliothèque standard. `organize.py` conserve les exports Kuna et construit un index vers les meilleures reprises, puis répartit les fonctions par classe ou groupe JNI. Les offsets `c_offset` et `c_len` sont des **positions d'octets**, et sont toujours relatifs au fichier indiqué par la colonne `source`.

`interfaces.py` traduit les signatures JNI natives, vérifie leur statut statique dans le Smali et extrait les écritures entières vers Java. Les champs Java ne sont pas assimilés aux offsets de la mémoire C++. `catalogue.py` ajoute les liens et signatures C++ lisibles.

`verify.py` vérifie l'intégrité des quatre `.so`, la couverture des adresses exportées, la validité des plages de sources, les signatures JNI, les pointeurs de la table, la résolution des vtables et la syntaxe du header en C/C++. Il ne lance jamais le code cible. Son chemin OpenJDK peut être adapté si l'analyse est déplacée sur une autre machine.

## Niveaux de confiance

| Niveau | Exemples |
|---|---|
| Donnée binaire exacte | SHA-256, octets, sections, symboles, relocations, signatures JNI et pointeurs des vtables |
| Comportement vérifié sur les instructions | Chaîne `GetSpeed`, signe de la température BMW X1, relais `Sleep`, principaux formats et offsets de réception |
| Reconstruction automatique | Corps Kuna, groupes de cas de la fabrique, expressions des écritures JNI, graphe de transferts candidats |
| Non établi par cette analyse | Équivalence d'exécution/recompilation, comportement matériel, unités externes et DBC du bus physique |

L'assembleur brut affiche parfois les pools de constantes sous forme d'instructions. Avant d'interpréter une branche du graphe automatique, vérifier qu'elle appartient au flot de code et non à un littéral. Les alias de constructeurs/destructeurs partagent également souvent la même adresse : le nombre de symboles est donc supérieur au nombre de corps distincts.
