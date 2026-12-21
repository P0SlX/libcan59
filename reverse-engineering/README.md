# libcan59.so — dossier de rétro-ingénierie Kuna

Commencer par le [rapport](RAPPORT.md), puis le [catalogue des classes](CATALOGUE_CLASSES.md).

- **12 129** fonctions récupérées, dont les **12 067** adresses distinctes de fonctions exportées.
- **2 091** signatures JNI extraites et vérifiées contre le Smali local.
- **438** classes, **430** vtables et **435** cas de fabrique inventoriés.
- Exports des trois bibliothèques voisines, corrections ciblées, scripts et preuves conservés.

Le dossier `recovered/` organise les résultats retenus ; `kuna/` conserve l'export initial et `retries/` ses corrections. Les `.so` originales sont inchangées.

Il s'agit de pseudocode et d'une analyse statique documentée, pas d'une reconstruction compilable dont l'équivalence sur matériel serait démontrée.
