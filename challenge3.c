#include <stdio.h>
#include <string.h>

struct rectangle{
    float longueur;
    float largeur;
};
float calculerlaire(struct rectangle r){
    return r.longueur * r.largeur;
}

int main()
{
   float aire;
   struct rectangle rect;

   printf("saisissez la longueur du rectangle: ");
   scanf("%f",&rect.longueur);

   printf("saisissez la largeur du rectangle: ");
   scanf("%f",&rect.largeur);

   aire = calculerlaire(rect);

   printf("L'aire du rectangle est : %.2f\n", aire);

    return 0;
}
