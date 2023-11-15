#include <stdlib.h>
#include "GameOfLife.h"
#include "ConsoleTools.h"
#include <stdbool.h>

// GameOfLife.c
// Version Student 2.1

// Placement des vies initiales dans un tableau Génération.
int initLife(char * life, int sizeX, int sizeY) {

	int nbLives;
	COORD LifePos = { 0,0 };
	bool unique = true;

	// On fixe le nombre d'êtres vivants pour commencer le jeu.
	nbLives = NBLIVES;
	do {
		int n = nbLives;
		// Par défaut on remplit le tableau life complètement avec des espaces (Dead).

		// COMPLETER ICI : DEBUT


		// COMPLETER ICI : FIN
		
		// Placement des vies (Alives)

		// COMPLETER ICI : DEBUT


		// COMPLETER ICI : FIN

		
		// Pour 'unique' et le calcul d'une signature numérique, 
		// lire les commentaires dans la fonction nextGen().
		/*
		char fp[FingerprintSize];
		DWORD tmp =createmd5((char *)life,fp,LifeSizeY,LifeSizeX );

		unique = checkUnique(logFingerprint,nbLogEntries, fp );
		if (unique) {
			addEntryToFringerPrintLog(logFingerprint, LogSize,  fp, &nbLogEntries);
		}
		*/

	} while (!unique);
	return(nbLives);
}


// calcul de la génération suivante

int nextGen(char* gen1, char* gen2, int sizeX, int sizeY) {
	int nbLives = 0;
	// On crée dans gen2 les êtres vivants à partir de l'état du tableau Gen1.
	
		// COMPLETER ICI : DEBUT


		// COMPLETER ICI : FIN
	

	// Code complémentaire : afin de ne pas boucler sur une configuration déjà rencontrée,
	// on calcule une signature numérique sur la génération obtenue et on regarde si cette signature
	// a déjà été calculée. Si ce n'est pas le cas on la mémorise dans un tableau de signatures.
	// Si la signature existe déjà, on force le nombre de vie à zéro pour arrêter le jeu de la vie.
	// 
	/*
	// déclaration d'un tableau de 32 char pour stocker l'empreinte à calculer
	char fp[FingerprintSize];
	// utilisation de la fonction createmd5 du fichier crypto.c pour calculer un hash code unique du tableau gen2
	DWORD tmp = createmd5((char*)gen2, fp, LifeSizeY, LifeSizeX);
	// on regarde si on a pas déjà calculé cette signature
	bool unique = checkUnique(logFingerprint, nbLogEntries, fp);
	// si elle est nouvelle on la mémorise
	if (unique) {
		addEntryToFringerPrintLog(logFingerprint, LogSize, fp, &nbLogEntries);
	}
	// sinon elle a déjà été rencontrée et on décide de forcer le nombre de vies restantes à zéro pour arrêter le jeu
	else {
		nbLives = 0;
	}
	*/
	
	return(nbLives); 
};
// affichage d'une génération
void displayGen(char * life, int sizeX, int sizeY) {
	hideCursor();
	moveCursor(0, 0);
	for (int l = 0; l < sizeY; l++) {
		for (int c = 0; c < sizeX; c++) {
			moveCursor(c, l);
			plotChar(*(life+(l*sizeX+c)));
		}
	}
};
// Dénombrement des voisins vivants. En bordure, on ne compte pas les voisins de la colonne opposée
int countNeighbours(char * life, int sizeX, int sizeY, int posX, int posY) {
	int nb = 0;

	// COMPLETER ICI : DEBUT


	// COMPLETER ICI : FIN
	
	return(nb);
};
// Dénombrement des voisins vivants autour de la case en (PosX,PosY). En bordure, on compte les voisins 
// comme si l'espace était un cylindre (ou une sphère).
int countNeighbours2(char* life, int sizeX, int sizeY, int posX, int posY) {
	int nb = 0;

	// COMPLETER ICI : DEBUT


	// COMPLETER ICI : FIN

	return(nb);
};
// Détermination de l'état (mort ou en vie) à la prochaine génération en fonction du nombre de voisins actuels
char lifeState(int NbNeighbours, char state) {
	
	// COMPLETER ICI : DEBUT


	// COMPLETER ICI : FIN
	return Alive;
};

// Parcours de l'ensemble des entrées du journal d'empreintes MD5.
// Si on retrouve une signature identique, unique devient faux.
bool checkUnique(char logThumb[LogSize][FingerprintSize], int nbLogEntries, char fingerprint[FingerprintSize]) {
	bool unique = true;
	int checkIndex = 0;

	// COMPLETER ICI : DEBUT


	// COMPLETER ICI : FIN
	return(unique);
}



/// <summary>
/// Ajoute un hash md5 dans le journal jusqu'à ce qu'il soit rempli.
/// S'il est plein on écrase à partir du début, mais le journal reste plein
/// </summary>
/// <param name="logFingerprint">Journal d'enregistrement des hash codes</param>
/// <param name="maxLogSize">taille max du journal </param>
/// <param name="fingerprint">Signature à stocker</param>
/// <param name="nbLogEntries">Nombre d'entrées dans le journal</param>
/// <returns></returns>
int addEntryToFringerPrintLog(char logFingerprint[LogSize][FingerprintSize], int maxLogSize, char fingerprint[FingerprintSize], int *nbLogEntries)
{

	// COMPLETER ICI : DEBUT


	// COMPLETER ICI : FIN
	
	return 0;
}

void cleanFingerprintLog(int *nbLogEntries)
{
	// remise à zéro du nombre d'entrée dans le journal
	*nbLogEntries = 0;
}

