# include <stdio.h>

int main () {
    printf("veuillez entrer un nombre: ");
    int nombre;
    scanf("%d", &nombre);
    int n1 = 0, n2 = 1, n3;
    for (int i = 1; i <= nombre; i++)
    {
        printf("%d   ",n1);
        if (i != nombre)
        {
            printf(" , ");
        }
        
        n3 = n1 + n2;
        n1 = n2;
        n2 = n3;
    }
    
    return 0;
}