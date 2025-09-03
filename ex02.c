#include <stdio.h>

int main() {
    printf("veuillez entrer un nombre: ");
    int nombre;
    scanf("%d", &nombre);
    int fact = 1;
    if (nombre == 0)
    {
        printf("Le factoriel de 0 est 1\n");
        return 0;
    }
    else
    {
        for (int i = 1; i <= nombre; i++) {
            fact *= i;
        }
}
    printf("Le factoriel de %d est %d\n", nombre, fact);
    return 0;
}