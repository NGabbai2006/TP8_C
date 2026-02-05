//Ecrire un programme C permettant d’afficher le contenu d’un fichier créé préalablement.
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

int main() {

	FILE* fichier = fopen("alphabet.txt", "r");
	if (fichier == NULL) {
		printf("Impossible d'ouvrir le fichier\n");
		return 1;
	}
	char c;
	while ((c = fgetc(fichier)) != EOF) {
		putchar(c);
	}
	fclose(fichier);


	return 0;

}