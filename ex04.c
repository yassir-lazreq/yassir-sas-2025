# include <stdio.h>

int main (){
    int nombre;
    printf("veuillez entrer un nombre: ");
    scanf("%d", &nombre);
    for (int i = 1; i <= nombre; i += 2) {
        printf("%d\n", i);
    }
    return 0;
}