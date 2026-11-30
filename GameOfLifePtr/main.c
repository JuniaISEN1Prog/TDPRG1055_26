#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#ifdef _WIN32
#include <conio.h>
#include "ConsoleTools.h"
#else
#include "ConsoleToolsLinux.h"
#endif
#include "GameOfLife.h"
#include <locale.h>

int main(void) {
		// Support des caratères accentués
	const char* locale_name;
	locale_name = setlocale(LC_ALL, "");

#ifdef _WIN32
	SetConsoleOutputCP(CP_UTF8);
	SetConsoleCP(CP_UTF8);
	locale_name = setlocale(LC_ALL, "fr-FR.utf8");

#endif
	
	COORD size; // Console Size
	openConsole();

	bool fin = false;
	int c = 0;
	int nbLives;
	nbLogEntries = 0; // historique des empreintes md5 est vide

	size= getConsoleSize();
	hideCursor();

	// allocation des tableaux gen1 et gen2
	char* tmp = (char*)malloc(LifeSizeX * LifeSizeY);
	if (tmp != NULL) {
		gen1 = tmp;
		char* tmp = (char*)malloc(LifeSizeX * LifeSizeY);
		if (tmp != NULL) {
			gen2 = tmp;
		}
		else {
			free(gen1);
			fprintf(stderr, "out of memory error");
			return(EXIT_FAILURE);
		}
	}
	else {
		fprintf(stderr, "out of memory error");
		return(EXIT_FAILURE);
	}
	

	do {
		do {
			nbLives = initLife(gen1, LifeSizeX, LifeSizeY);
		} while (nbLives == 0);

		do {
			displayGen(gen1, LifeSizeX, LifeSizeY);
			
			nbLives = nextGen(gen1, gen2, LifeSizeX, LifeSizeY);
			
			displayGen(gen2, LifeSizeX, LifeSizeY);

			if (nbLives != 0) {
				nbLives = nextGen(gen2, gen1, LifeSizeX, LifeSizeY);
			}
			// c = _getch();
		}
		while ((nbLives != 0)&&((char)c != 'X'));

			printf("\n Taper Q pour Quitter ou L pour une nouvelle vie ");
		do {
			c = _getch();
		} while ( ((char)c != 'Q') && ((char)c != 'L'));

		if ((char)c == 'Q') fin = true;
	}
	while (!fin);
	showCursor();
	closeConsole();
	}