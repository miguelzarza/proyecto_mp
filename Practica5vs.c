//Ejercicio 4 Practica 3

/*#include <stdio.h>

int a;
int *punt;

punt=&a;
puts ("Introduce un valor entero");
scanf("%i"&a);

//apartado a
printf("Valor de a %i y direccion %p\n",a,&a);
//apartado b
printf("Valor de direccion %p y contenido %p\n",&punt,punt);
//apartado c
printf("Valor referenciado por el puntero %i\n\n\n",*punt);

*punt=5;   //a=5;
printf("Valor de a %d y direccion %p\n",a,&a);
)*/

//Ejercicio 5 Practica 3
 
/*#include <stdio.h>

void interc ();
int a, b, aux;
int main(){
int a=5, b=4;
interc(&a, &b);
printf("El valor de a es %d y el de b es %d\n",a,b);

    return 0;
}

void interc(int *a, int *b) {
    int aux;
    aux=*a;
    *a=*b;
    *b=aux;
}
)*/

//Forma Eloisa
/*#include <stdio.h>

void interc(int*,int*);
int main(){
    int a,b;
    puts("Introduce valor para a y b");
    scanf("%d %d",&a,&b);
    printf("El valor de a es %d y el de b es %d\n",a,b);

    interc(&a,&b);

    puts("Despues del intercambio");
    printf("El valor de a es %d y el de b es %d\n",a,b);
   
    return 0;

}
void interc(int*a, int*b){
    int aux;
    aux=*a;
    *a =*b;
    *b =aux;
}
)*/

//Ejercicio 6 Practica 3

/*#include <stdio.h>
int main(){

float res, vol, intensidad;
obtener_valores(&res,&vol);
intensidad= calcular(res, vol);
imprimir_respuesta(intensidad);
return 0;
}*/


//Ejercicio 20 Practica 3
/*#include <stdio.h>
#define INTERCAMBIO(x,y)    {int aux;aux=x; x=y; y=aux;}
int main(){
    int num1, num2, num3;
    puts("Introduce el valor de tres numeros ");
    scanf("%i %i %i",&num1, &num2, &num3);
    puts("Ordenar ascendentemente");
    if (num1>num2) INTERCAMBIO(num1,num2);   //{int aux;aux=a; a=b; b=aux;}
    if (num2>num3) INTERCAMBIO(num2,num3){  //{int aux;aux=b; b=c; c=aux;}
        if (num1>num2) INTERCAMBIO (num1,num2); //{int aux;aux=a; a=b; b=aux;}
    }
printf("Escribir %i<%i<%i\n",num1,num2,num3);
    
    return 0; 
}*/


//Ejercicio 21 Practica 3
/*#include <stdio.h>
#include <stdlib.h>
int operar (int(*) (int, int),int, int);
int suma (int, int);
int resta (int, int);
int multiplicacion (int, int);
int division (int, int);
char menu();

int main(){
    int x,y;
    char resp=0;

    puts ("Introduce dos valores ");
    scanf("%i %i",&x, &y);
    
    switch (menu()){
        case '+': resp= operar(suma, x, y);break;
        case '-': resp= operar(resta, x, y);break;
        case 'x': resp= operar(multiplicacion, x, y);break;
        case '/': resp= operar(division, x, y);break;
        default: printf("Error en la eleccion");
    }

    printf("El resultado de la operacion es %i\n",resp);



    return 0;
    }
//
//
//
int suma (int a, int b){

    return(a+b);
}

//
//
//
int resta (int a, int b){

    return(a-b);
}

//
//
//
int multiplicacion (int a, int b){

    return(a*b);

}

//
//
//
int division (int a, int b){

    return(a/b);
}

//
//
//
int operar(int (*operacion)(int, int), int a, int b){

    return(operacion(a,b));
}

char menu() {
    char op;
    printf("Elige operacion (+, -, x, /): ");
    scanf(" %c", &op); 
    return op;
}*/






    

