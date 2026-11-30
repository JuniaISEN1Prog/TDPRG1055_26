#pragma once
#include <stdio.h>
#include <windows.h>
#include <stdbool.h>
#include <stdlib.h>
#include <minwindef.h>

#define LifeSizeX 30
#define LifeSizeY 30
#define NBLIVES 150
#define Alive '*'
#define Dead '-'


// Gen1 et Gen2 contiennent les generations successives d'etres en vie ou morts
extern char *gen1;
extern char *gen2;

// gestion des empreintes MD5 sur historique des jeux deje joues
// taille du journal
#define LogSize 5
// taille d'une empreinte en caracteres
#define FingerprintSize 32
// nombres d'entrees dans le journal
extern int nbLogEntries;
// tableau de stockage de l'historique des empreintes
extern char logFingerprint[100][32];
// fonction de calcul d'une signature sur une generation et renvoyee dans le tableau fingerprint
DWORD createmd5(char * life, char fingerprint[FingerprintSize], int lifeNbline, int lifeNbCol );
// verifier que la signature d'une nouvelle generation est unique
bool checkUnique(char logThumb[LogSize][FingerprintSize], int nbLogEntries, char fingerprint[FingerprintSize]);
// ajoute une signature dans le journal
int addEntryToFringerPrintLog(char logThumb[LogSize][FingerprintSize],int maxLogSize, char fingerprint[FingerprintSize],int *nbLogEntries);
// purge l'historique des empreintes
void cleanFingerprintLog(int *nbLogEntries);
// InitLife initialise un tableau, d'abord completement avec des morts puis place les etres en vie
int initLife(char * life, int sizeX, int sizeY);

// NextGen calcule l'apparition ou la disparition des etres e la generation suivante, de Gen1 vers Gen2
int nextGen(char* gen1, char* gen2, int sizeX, int sizeY);

// DisplayGen Affiche une generation sur la console
void displayGen(char * life, int sizeX, int sizeY);

// CountNeighbours denombre les etres en vie autour de la postion (PosX, PosY) dans le tableau Life (une generation)
int countNeighbours(char * life, int sizeX, int sizeY, int posX, int posY);

int countNeighbours2(char* life, int sizeX, int sizeY, int posX, int posY);

// Determine s'il y a une naissance ou une disparition en fonction du nombre de voisins et de l'etat actuel
char lifeState(int NbNeighbours, char state);

//char lifeStateOtherVersion(int NbNeighbours, char state);



