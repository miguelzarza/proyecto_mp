//Practica3

//Ejemplo funci�n
/*#include<stdio.h>

int cuadrado (int); //prototipo o declaraci�n

int main(){
    int num, result;
    puts("Introduce un numero");
    scanf("%d",&num);
    result=cuadrado(num);
    printf("El resultado de %d es %d\n ",num,result);

    return 0;
}

//cabecera int cuadrado (int a);
//precondici�n a inicializado
//postcondici�n devuelve el cuadrado de a


int cuadrado (int a){
    return a*a;

}
)*/

//Ejercicio1    Cuadrantes
/*#include <stdio.h>

int cuadrante(float, float);  //Prototipono declaraci�n de la funci�n

int main(){
    int cuad;
    float x, y;

    printf("Introduce punto del plano");
    scanf("%f%f",&x,&y);

    cuad=cuadrante(x,y);
    printf("El punto <%.2f,%.2f> esta en el cuadrante %i\n",x,y,cuad);
    printf("el punto <%.2f,%.2f> esta en el cuadrante %i\n",x,y,cuadrante(x,y));

    return 0;
}

//Cabecera int cuadrante (float x1, float y1)
//precondici�n x1 y y1 inicializados
//postcondici�n devuelve el cuadrante del punto y 0 si eje x o eje y
int cuadrante (float x1, float y1 ){
    int cuad;

    if (x1==0 || y1==0) cuad=0;
    else
        if(x1>0)
             if(y1>0)cuad=1;
             else cuad=4;
             else if(y1>0) cuad=2;
             else cuad=3;


}
)*/

//Ejercicio2
/*#include<stdio.h>
#include<math.h>

int opcion();
float perimetro(float);
float area(float);
float volumen(float);

int main(){
    float radio;
    char resp;
    do{
            do{
                puts("introduce radio >0");
                scanf("%f",%radio);
            }while (radio<0);
            switch (opcion())
            {
                case 1: printf("El perimetro es %f\n",perimetro(radio));break;
                case 2:printf("El area es %f\n",area(radio));break;
                case 3: printf("El volumen es %f\n",volumen(radio));break
    }
        puts("Desea realizar otro calculo pulsa 's' para si y 'n' para no continuara");
        scanf("%c",&resp);
    }while (resp=='s' || resp=='S');
    return 0;
}
//Cabecera int opcion()
//precondicion ninguna
//postcondicion devuelve eleccion entre perimetro,area,volumen

int opcion(){
    int resp;
    do{
        puts("Introduce opcion\n 1.-Preimetro\n2.-Area\n3.-volumen\n");
        sscanf("%d",&resp);
    }while (resp<1 || resp>3);
    return resp;
}

//
//
//

float(perimetro(float r))




}
)*/

//Ejercicio 4 
#include <stdio.h>
int a;
int *punt;

punt=&a;
puts ("Introduce un valor entero");
scanf("%i"&a);