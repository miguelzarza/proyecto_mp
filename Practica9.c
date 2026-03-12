//Ejemplo estructuras vector
/*#include<stdio.h>
#include<string.h>
typedef struct{
    char nom[10];
    int num;
    float alt;
}datos;

void introducir (datos [],int);
void escribir (datos [],int);
void limpiar_buffer();
int main(){
    datos d[3];
    introducir(d,3);
    escribir(d,3);
    return 0;

}//d[1].num o (d+1)-->num (Aritmética de puntero), *(d+1).num

void introducir (datos dat[], int fil){
    int i;
    for(i=0;1<fil;i++){
        limpiar_buffer();
        printf("Introduce nombre\n");
        fgets((dat+i)->nom,10,stdin);
        printf("Introduce numero\n";)
        scanf("%i",&(dat+i)->num);
        printf("Introduce altura\n");
        scanf("%f",(dat+i)->alt);
    }
}
void escribir(datos dat[],int fil){
    int i;
    for(i=0;i<fil;i++){
        printf("\n\nnombre %s ",(dat+i)->,10,stdin);//printf("\n\nnombre %s",dat[i].nom)
        printf(" numero %i ",(dat+i)->num);//printf(" numero %i ",dat[i].num)
        printf(" altura %f ",(dat+i)->alt);//printf(" altura %f "dat[i].alt)
    }
}
void limpiaa_buffer(){
    char c;
    while((c=gerchar())!='\n' && c !=EOF;)
}*/


/*Reserva de vector estructura de manera dinámica
datos *d;
if((d=(datos *)malloc(3*sizeof(datos)))!NULL)
   printf("reserva realizada\n");
   Introducir datos a los 3 elementos(d,3)
   printf("Ampliacion del vector");
   if((d=(datos *)realloc(d,n*sizeof(datos)))!NULL)
   .......
   free(d)

*/



//Ejercicio  Parctica 4