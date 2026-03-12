//Bloque 2.4 tutorial programar en c

/*#include <stdio.h>

int main(){

    int x;
    printf("Introduce un numero ");
    scanf("%i",&x);

    if(x >= 1 && x <= 10){  //&& representa Y y su significado es que se tienen que cumplir las dos condicones y entonces entra. 
        printf("El numero %i esta entre 1 y 10",x);

    }
    else{
        printf("El numero %i no esta entre 1 y 10",x);
    
    }
    return 0;
}*/
// || esto significa o y con que se cumpla una de las condiciones ya entra.



//Ejercicio de practica

/*#include <stdio.h>

int main(){

    int h, m, s;
    printf("Introduce valor horas:");
    scanf("%i",&h);

    printf("Intrroduce valor minutos:");
    scanf("%i",&m);

    printf("Introduce el valor segundos:");
    scanf("%i",&s);
    if(h<=23 && m<=59 && s<=59){

        s+=1;
        if(s==60){
            m+=1;
            s=00;
            if(m==60){
                h+=1;
                m=00;
                if (h==24){
                    h=00;
                }
            }
        }
        printf("La hora es : %i:%i:%i",h,m,s);
    }
    else{
        printf("la hora introducida no es correcta");
    }

    return 0;

}*/

//Ejemplo tutorial 

/*#include <stdio.h>
int main (){ 
    
    int x; 

    printf("Introduce un numero entero  .");
    scanf("%i",&x);

    while (x<0){
        printf("El numero introducido no es valido. Introduzca otro .");
        scanf("%i",&x);

    }if (x % 2== 0){

        printf(" El numero %i es par",x);

    }else printf("E numero %i es impar",x);

    return 0;
}*/

//Ejercicio hallar maxximo de tres numeros.

/*#include <stdio.h>

int main(){
    int x, y, z;
    int max, min;
   
    printf(" Introduce un valor para x ");
    scanf("%i",&x);
  
    printf("Introduce un valor para y ");
    scanf("%i",&y);

    printf("Introduce un valor para z ");
    scanf("%i",&z);

    if(x>y){
        if(x>z){
            max =x;

        }else max=z;
        
    }else
    
    if (y>z){
            max=y;
    }else max=z;

    if(x<y){
        if(x<z){

            min=x;
        }else min=z;
    }else if(y<z){
        min=y;
    }else min=z;
printf("El maximo es %i\n",max);
printf("El minimo es %i\n",min);

    return 0;
}*/

//Ejercicio tutorial

/*#include <stdio.h>
int main(){






    return 0;
}*/