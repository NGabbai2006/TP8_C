//Ecrire un programme C permettant de créer un fichier qui contiendra l’alphabet.
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
    FILE* fichier = fopen("alphabet.txt", "w");
    if (fichier == NULL) {
        printf("Impossible de créer le fichier\n");
        return 1;
    }
    char  c = 'a';
    while (c <= 'z')
    {
        fprintf(fichier, "%c\n", c);
        c++;
    }
    return 0;

}
