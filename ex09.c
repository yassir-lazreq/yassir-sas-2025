# include <stdio.h>

int main(){
    printf("veuillez entrer un nombre: ");
    int nombre,i=0;
    scanf("%d", &nombre);
    while (nombre != 0)
    {
        nombre /= 10;
        i++;
    }
    printf("Le nombre de chiffres est: %d\n", i);
    return 0;
}
