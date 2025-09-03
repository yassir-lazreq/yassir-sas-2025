# include <stdio.h>

int main(){
    printf("veuillez entrer un nombre: ");
    int nombre,sum = 0;
    scanf("%d", &nombre);
    for (int i = 0; i <= nombre; i++)
    {
        sum = sum + i;
        printf("%d ",i);
        if (i != nombre)
        printf(" + ");
    }
    printf(" = %d\n",sum);
    int i = 0;
    sum = 0;
    while (i <= nombre)
    {
        sum = sum + i;
        printf("%d ",i);
        if (i != nombre)
        printf(" + ");
        i++;
    }
    printf(" = %d\n",sum);
    
    return 0;
}
