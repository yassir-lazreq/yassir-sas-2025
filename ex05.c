# include <stdio.h>

int main (){
    printf("veuillez entrer la base: ");
    int base;
    scanf("%d", &base);
    printf("veuillez entrer l'exposant: ");
    int exponant;
    scanf("%d", &exponant);
    int resultat = 1;
    for (int i = 0; i < exponant; i++)
    {
        resultat *= base;
    }

    printf("la puissance de %d a l'exposant %d est %d \n", base, exponant, resultat);
    return 0;
}