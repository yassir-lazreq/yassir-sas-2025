# include <stdio.h>

int main(){
    printf("veuillez entrer un nombre: ");
    int nombre;
    scanf("%d", &nombre);
    int sum = 0;
    for (int i = 1; i <= nombre; i++)
    {
        sum += i;
    }
    printf("La somme des entiers de 1 a %d est %d\n", nombre, sum);
    return 0;
}