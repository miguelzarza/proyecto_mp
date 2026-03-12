//Bloque 3.1 tutorial C

/*#include <stdio.h>
int main(){
    int x, y, i;
    printf("Introduce un valor para x ");
    scanf("%i", &x);

    printf("Introduce un valor mayor para y ");
    scanf("%i", &y);

    //Bucle for
    for(i=x+1;i<y;i++){
        printf("%i, ",i);
    }
    printf("\n");
    
    //Bucle while
    i = x+1;
    while(i<y){
        printf("%i ,",i);
        i++;
    }

   printf("\n");

    return 0;

}*/


//Bloque 3.1 tutorial C
/*#include <stdio.h>
int main (){
    int x,y,i;
    printf("Introduce un numero para x ");
    scanf ("%i",&x);

    printf("Introduce un numero mayor al anterior para y ");
    scanf ("%i",&y);

    //for(i=x+1; i<y; i++){      //Estructura for(Inicilizar i;condición;incremento)
       // printf("%i, ",i);   

   // }
   // printf("\n");
    i=x+1;

    //while(i<y){

       // printf("%i, ",i);
      // i++;
   // }
   // printf("\n");

  // do{
  //  printf("%i, ",i);
    //i++;

   //}while (i<y);

   //printf("\n");





    return 0;
}*/


//Ejercicio tutorial suma numeros paras entre 2 y 1000
/*#include <stdio.h>
int main(){
    int i;
    float suma;

    suma = 0;

    for (i=2; i<=1000; i+=2){
        suma +=i;
    }
    printf("El resultado de la suma es %f.",suma);





    return 0;
}**/

//Ejercicio tutorial media de n numeros

#include <stdio.h>
int main (){
    int x, y,i;
    float suma;

    printf("Introduzca la cantidad de numeros a los que vas a calcular la media ");
    scanf("%i",&x);

   // for(i=0; i<x; i++){
       // printf("Introduce el %i numero ", i+1);
       // scanf ("%i",&y);

       // suma +=y;

   // }
  i=0;

   do{


    printf("Introduce el %i numero ",i+1);
    scanf("%i",&y);
    suma +=y;
    i++;
   }while (i<x);
   
   suma = suma/x;

    printf("La media es %f.\n", suma);






    return 0;
}