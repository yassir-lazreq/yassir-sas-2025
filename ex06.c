# include <stdio.h>

int main() {
    printf("veuillez entrer un nombre: ");
    int nombre;
    scanf("%d", &nombre);
    if (nombre < 2)
    {
        printf("Veuillez entrer un nombre entier positif superieur ou egal a 2.\n");
        return 1;
    }
    
    for (int i = 2; i <= nombre; i += 2)
    {
        printf("%d\n", i);
    }
    
    return 0;
}