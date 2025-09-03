# include <stdio.h>

int main() {
    printf("veuillez entrer un nombre: ");
    int nombre;
    scanf("%d", &nombre);
    for (int i = 0; i <= 10; i++)
    {
        printf("%d x %d = %d\n", nombre, i, nombre * i);
    }
    
    return 0;
}