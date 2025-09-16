#include <stdio.h>
#include <string.h>

struct livre {
    char titre[50];
    char auteur[50];
    int annee;
};

struct livre creerlivre(char *titre, char *auteur, int annee) {
    struct livre l;
    strncpy(l.titre, titre, sizeof(l.titre) - 1);
    l.titre[sizeof(l.titre) - 1] = '\0';

    strncpy(l.auteur, auteur, sizeof(l.auteur) - 1);
    l.auteur[sizeof(l.auteur) - 1] = '\0';

    l.annee = annee;

    return l;
}

int main() {
    struct livre monlivre = creerlivre("1984", "George Orwell", 1949);

    printf("Titre  : %s\n", monlivre.titre);
    printf("Auteur : %s\n", monlivre.auteur);
    printf("Annee  : %d\n", monlivre.annee);

    return 0;
}
