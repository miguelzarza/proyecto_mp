//Ejercicio 40 p4
//Dado un vector dinámico de n elementos inicializados con valores 0 y 1.
//Escribe una función que reciba dicho vector y el tamaño n y añada un elemento más que represente el bit de paridad, es decir que contenga 0 o 1 para que la paridad sea par, es decir que la cantidad total de 1 sea par.
/*#include <stdio.h>
#include <stdlib.h>

void agregar_bit_paridad(int **, int) ;
int main(){
    int *v, i, n;
    FILE *f;
    do{
        puts("Introduce número elementos del vector");
        scanf("%i",&n);
    }while (n<1);
    //Introduce valores binarios
    if((v=(int *)malloc(n*sizeof(int)))==NULL)
        printf("No se ha realizado  la reserva.\n");
    else{

        }
}*/


//Práctica 3

//Ejercicio 7 Escribe un programa en C que escriba la suma de los n términos de la serie
//armónica, utilizando para ello, una función que reciba como parámetro el valor de n y
//devuelva la suma de la serie

#include <stdio.h>
#include <math.h>

double serie_armonica (int n);

int main(){

    int x;
    double resultado;

    printf("Introduzca un valor para calcular la serie armonica: ");
    scanf("%d", &x);

    resultado = serie_armonica(x);

    printf("La serie armónica de %d es: %lf",x, resultado);

    return 0;
}

double serie_armonica(int n){
   
    double suma=0;
    int i;

    for(i = 1; i<=n; i++){
        
        suma+= 1/i;
    }
    return suma;

}









    