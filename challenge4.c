#include <stdio.h>
#include <string.h>

struct point{
    float X;
    float Y;
};

void modifierpoint(struct point *p, float newX, float newY) {
    p->X = newX;
    p->Y = newY;
};

int main()
{
    struct  point p;
    p.X =0;
    p.Y =0;

    printf("X=%.2f et Y=%.2f avant les modification ", p.X, p.Y );

    modifierpoint(&p,2.3,3.2);

    printf("\nApres modification : x = %.2f, y = %.2f\n", p.X, p.Y);

    return 0;
}
