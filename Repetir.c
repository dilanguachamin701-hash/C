/* Imprima la cantidad de mujeres mayores de edad y la cantidad de 
hombres mayores de edad de un total de N personas . Muestre 
tambien sus porcentajes */

#include <stdio.h>

int main ()
{
    int cantPer, edad, NoMuj=0, NoHom=0;
    double PorMuj, PorHom;
    char genero; 
    
    PorHom = 0;
    PorMuj = 0; 

    printf("Ingrese la cantidad de personas:");
    scanf("%i", &cantPer);

    for(int i = 1; i <= cantPer; i++)
    {
    printf ("\nIngrese el genero de la persona:");
    scanf (" %c" ,&genero);
    printf("Ingrese la edad de la persona:");
    scanf("%i", &edad);
    if (genero == 'F' && edad > 18)
    {
        NoMuj = NoMuj + 1;
    }

    if (genero == 'M' && edad > 18)
    {
        NoHom = NoHom + 1;
    }
    }

    printf("\n El numero de Hombres es: %i", NoHom);
    printf( "\n El numero de Mujeres es: %i", NoMuj);
    return 0; 
}