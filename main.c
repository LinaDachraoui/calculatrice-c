
#include <stdio.h>
#include "operations.h"

int main()
{
    int choix;
    double a, b, resultat;

    do
    {
        printf("\n===== CALCULATRICE =====\n");
        printf("1. Addition\n");
        printf("2. Soustraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("0. Quitter\n");

        printf("Votre choix : ");
        scanf("%d", &choix);

        if (choix >= 1 && choix <= 4)
        {
            printf("Donner le premier nombre : ");
            scanf("%lf", &a);

            printf("Donner le deuxieme nombre : ");
            scanf("%lf", &b);

            switch (choix)
            {
            case 1:
                resultat = addition(a, b);
                break;

            case 2:
                resultat = soustraction(a, b);
                break;

            case 3:
                resultat = multiplication(a, b);
                break;

            case 4:
                if (b == 0)
                {
                    printf("Erreur : division par zero !\n");
                    continue;
                }
                resultat = division(a, b);
                break;
            }

            printf("Resultat = %.2lf\n", resultat);
        }
        else if (choix != 0)
        {
            printf("Choix invalide !\n");
        }

    } while (choix != 0);

    printf("Au revoir !\n");

    return 0;
}
