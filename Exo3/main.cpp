	//Ecrire un programme qui permet de lire dans un fichier des entiers et de les trier avant de les
	//enregistrer dans un autre fichier.Vous devez écrire les fonctions suivantes :
	//1. int lireDonnees(char* nomFichier, int* T) qui lit les données dans le fichier nommé nomFichier
	//des entiers, puis les stocke dans un tableau T.La valeur de retour est le nombre d’entiers qui ont été
	//lus(c’est - à - dire le nombre d’éléments du tableau).
	//2. void afficherTableau(int* T, int nb) qui affiche le contenu du tableau T qui comprend nb éléments.
	//3. void triABulles(int* T, int nb) qui trie le tableau T de nb éléments avec la méthode du tri à bulles et
	//qui retourne le tableau trié.
	//4. void enregistrerDonnees(char* nomFichier, int* T, int nb) qui enregistre les nb valeurs du tableau
	//T dans le fichier nommé nomFichier.
	//Pour tester vos fonctions, vous réaliserez un programme principal.Vous choisirez le nom du fichier
	//pour la lecture des données ainsi que celui pour l’enregistrement des valeurs(vous pouvez mettre
	//ces noms en dur dans votre code).
	#define _CRT_SECURE_NO_WARNINGS	
	#include <stdio.h>
	#include <stdlib.h>
	

		int lireDonnees(char* nomFichier, int* T) {
			FILE* fichier = fopen(nomFichier, "r");
			int c = 1;
			int stocker;
			int nb = 0;

			while ((c = fscanf(fichier, "%d", &stocker)) == 1) {
				T[nb] = stocker; 
				nb++;
			}
			fclose(fichier);
			return nb;
		}

	void afficherTableau(int* T, int nb) {

		for (int i = 0; i < nb; i++) {
			printf("%d ", T[i]);
		}
		printf("\n");

	}

	void triABulles(int* T, int nb) {
	
		for (int j = 0;j < nb;j++) {
			for (int x = 0;x < nb;x++) {
				if (T[j] < T[x]) {
					int save = T[j];
					T[j] = T[x];
					T[x] = save;
				}
			}
		}
	}

	void enregistrerDonnees(char* nomFichier, int* T, int nb) {
		FILE* fichier = fopen(nomFichier, "w");
		for (int i = 1; i < nb; i++) {
			fprintf(fichier, "%d ", T[i]);
		}
	}

	int main() {
		int T[1000];

		int nb = lireDonnees((char*)"TEST.txt", T);

		printf("Donnees lues :\n");
		afficherTableau(T, nb);

		triABulles(T, nb);

		printf("Donnees tres :\n");
		afficherTableau(T, nb);

		enregistrerDonnees((char*)"TEST_TRIE.txt", T, nb);

		return 0;
	}