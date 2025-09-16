#include <stdio.h>
#include <string.h>

#define note_etu 3

struct etudiant{
    char nom[50];
    char prenom[50];
    int note[note_etu];
};

int main()
{
    struct etudiant etu;
    int i;

    printf("Entrez le nom de l'etudiant : ");
    scanf("%s",etu.nom);

    printf("Entrez le prenom de l'etudiant : ");
    scanf("%s",etu.prenom);

    printf("Entrez %d notes :\n", note_etu);
    for(i=0; i< note_etu;i++){
            printf("note %d :", i+1);
            scanf("%d", &etu.note[i]);
    }

    printf("\n     les informations de l'etudiant      \n");
    printf("Nom    : %s\n", etu.nom);
    printf("Prenom : %s\n", etu.prenom);
    printf("Notes  : ");
    for(i = 0; i < note_etu; i++) {
        printf("%d ", etu.note[i]);
    }
    printf("\n");

    return 0;
}
