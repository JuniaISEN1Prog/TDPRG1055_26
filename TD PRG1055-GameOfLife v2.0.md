
# GAME Of LIFE – Le jeu de la vie

Le Jeu de la Vie est un automate cellulaire qui se déroule sur une grille à deux dimensions.

[https://fr.wikipedia.org/wiki/Jeu_de_la_vie](https://fr.wikipedia.org/wiki/Jeu_de_la_vie)

Une génération est représentée par un tableau de caractères qui sont soit des '\*' (astérisque) quand il s'agit d'êtres vivants, soit des caractères '   ' (espace) quand il n'y a pas d'être en vie à ces endroits.

Génération G  

![TDPRG1055-pic01.png](TDPRG1055-pic01.png)

Génération G+1 (avec règles légèrement différentes )

![TDPRG1055-pic02.png](TDPRG1055-pic02.png)

La génération suivante est déterminée en appliquant les règles suivantes :

```ad-note
* Pour qu'une vie apparaisse dans une case, il faut qu'elle ait trois êtres vivants comme voisins.
* Pour qu'une vie subsiste dans une case, il faut qu'elle ait deux ou trois êtres vivants comme voisins.
* Dans les autres cas, il n'y aura pas de naissance ou la vie disparaitra pour cause d'isolement ou de surpopulation.
```


a.       Question : Comment va-t-on gérer les générations successives ? De combien de tableau à ton besoin ? est-il nécessaire de faire des recopies de générations d'un tableau vers l'autre ? Quand va t-on s'arrêter de calculer des générations ?

b.       Donnez le **pseudocode** de l'algorithme qui, à partir d'un nombre de voisins compris entre 0 et 8, et l'état actuel d'une cellule ('en vie' ou 'mort'), détermine l'état de cette cellule à la prochaine génération en appliquant les règles précédentes.

c.       Réalisez une implémentation complète du Jeu de la Vie, en fournissant dans le fichier GameOfLife.c, le code des fonctions listées dans le fichier GameOfLife.h.

Le code doit privilégier l'utilisation de la syntaxe 'pointeur' pour la manipulation des tableaux.

**Remarque** : Sous Visual Studio, utiliser les fichiers ConsoleTools.h et ConsoleTools.c pour afficher les caractères * et espace à l'écran aux endroits désirés.

Etudiez le code de la fonction displayGen() qui affiche une génération afin de comprendre comment on affiche un caractère donné à une position donnée de la console.

