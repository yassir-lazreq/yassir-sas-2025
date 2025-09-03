# include <stdio.h>

int main(){
    printf("veuillez entre un nombre entier: ");
    int nombre;
    scanf("%d", &nombre);
    int reverse = 0;
    while (nombre != 0)
    {
        reverse = reverse * 10 + nombre % 10;
        nombre /= 10;
    }

    printf("Le nombre inverse est: %d\n", reverse);
    return 0;
}