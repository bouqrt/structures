#include <stdio.h>
#include <string.h>

struct indiv{
    char nom[50];
    char prenom[50];
    int age;
};

int main()
{
   struct indiv employe;

   strcpy(employe.nom, "elqartit");
   strcpy(employe.prenom, "bouchra");
   employe.age = 24;

   printf("\n     les informations de l'employe sont:     \n");
   printf("nom : %s\n", employe.nom);
   printf("prenom : %s\n", employe.prenom);
   printf("age : %s\n", employe.age);


    return 0;
}
