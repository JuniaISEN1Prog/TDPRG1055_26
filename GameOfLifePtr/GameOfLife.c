#include <stdlib.h>
#ifdef _WIN32
#include <conio.h>
#include "ConsoleTools.h"
#else
#include "ConsoleToolsLinux.h"
#endif
#include <assert.h>
#include <locale.h>
#include "GameOfLife.h"
#include <stdbool.h>

// GameOfLife.c
// Version Student 2.2
char *gen1;
char *gen2;
int nbLogEntries;
char logFingerprint[100][32];

// Placement des vies initiales dans un tableau Generation.
int initLife(char * life, int sizeX, int sizeY) {

	int nbLives;
	COORD LifePos = { 0,0 };
	bool unique = true;

	// On fixe le nombre d'etres vivants pour commencer le jeu.
	nbLives = NBLIVES;
	do {
		int n = nbLives;
		// Par defaut on remplit le tableau life completement avec des espaces (Dead).

		// COMPLETER ICI : DEBUT

		// COMPLETER ICI : FIN
		
		// Placement des vies (Alives)

		// COMPLETER ICI : DEBUT


		// COMPLETER ICI : FIN

		
		// Pour 'unique' et le calcul d'une signature numerique, 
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


// calcul de la generation suivante

int nextGen(char* gen1, char* gen2, int sizeX, int sizeY) {
	int nbLives = 0;
	// On cree dans gen2 les etres vivants e partir de l'etat du tableau Gen1.
	
		// COMPLETER ICI : DEBUT


		// COMPLETER ICI : FIN
	

	// Code complementaire : afin de ne pas boucler sur une configuration deje rencontree,
	// on calcule une signature numerique sur la generation obtenue et on regarde si cette signature
	// a deje ete calculee. Si ce n'est pas le cas on la memorise dans un tableau de signatures.
	// Si la signature existe deje, on force le nombre de vie e zero pour arreter le jeu de la vie.
	// 
	/*
	// declaration d'un tableau de 32 char pour stocker l'empreinte e calculer
	char fp[FingerprintSize];
	// utilisation de la fonction createmd5 du fichier crypto.c pour calculer un hash code unique du tableau gen2
	DWORD tmp = createmd5((char*)gen2, fp, LifeSizeY, LifeSizeX);
	// on regarde si on a pas deje calcule cette signature
	bool unique = checkUnique(logFingerprint, nbLogEntries, fp);
	// si elle est nouvelle on la memorise
	if (unique) {
		addEntryToFringerPrintLog(logFingerprint, LogSize, fp, &nbLogEntries);
	}
	// sinon elle a deje ete rencontree et on decide de forcer le nombre de vies restantes e zero pour arreter le jeu
	else {
		nbLives = 0;
	}
	*/
	
	return(nbLives); 
};
// affichage d'une generation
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
// Denombrement des voisins vivants. En bordure, on ne compte pas les voisins de la colonne opposee
int countNeighbours(char * life, int sizeX, int sizeY, int posX, int posY) {
	int nb = 0;

	// COMPLETER ICI : DEBUT


	// COMPLETER ICI : FIN
	
	return(nb);
};
// Denombrement des voisins vivants autour de la case en (PosX,PosY). En bordure, on compte les voisins 
// comme si l'espace etait un cylindre (ou une sphere).
int countNeighbours2(char* life, int sizeX, int sizeY, int posX, int posY) {
	int nb = 0;

	// COMPLETER ICI : DEBUT


	// COMPLETER ICI : FIN

	return(nb);
};
// Determination de l'etat (mort ou en vie) e la prochaine generation en fonction du nombre de voisins actuels
char lifeState(int NbNeighbours, char state) {
	
	// COMPLETER ICI : DEBUT


	// COMPLETER ICI : FIN
	return Alive;
};

// Parcours de l'ensemble des entrees du journal d'empreintes MD5.
// Si on retrouve une signature identique, unique devient faux.
bool checkUnique(char logThumb[LogSize][FingerprintSize], int nbLogEntries, char fingerprint[FingerprintSize]) {
	bool unique = true;
	int checkIndex = 0;

	// COMPLETER ICI : DEBUT


	// COMPLETER ICI : FIN
	return(unique);
}



/// <summary>
/// Ajoute un hash md5 dans le journal jusqu'e ce qu'il soit rempli.
/// S'il est plein on ecrase e partir du debut, mais le journal reste plein
/// </summary>
/// <param name="logFingerprint">Journal d'enregistrement des hash codes</param>
/// <param name="maxLogSize">taille max du journal </param>
/// <param name="fingerprint">Signature e stocker</param>
/// <param name="nbLogEntries">Nombre d'entrees dans le journal</param>
/// <returns></returns>
int addEntryToFringerPrintLog(char logFingerprint[LogSize][FingerprintSize], int maxLogSize, char fingerprint[FingerprintSize], int *nbLogEntries)
{

	// COMPLETER ICI : DEBUT


	// COMPLETER ICI : FIN
	
	return 0;
}

void cleanFingerprintLog(int *nbLogEntries)
{
	// remise e zero du nombre d'entree dans le journal
	*nbLogEntries = 0;
}

