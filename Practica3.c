//practica3

//Ejercicio7

/*#include <stdio.h>

int main(){

    int d, m, a;

    do{
       puts("Introduce un dia ");
       scanf("%d",&d);

}while ()










            )










    return 0;







}
)*/

//Ejercicio 11 Practica 2
/*#include <stdio.h>

int main(){
    unsugned num;
    long unsigned sum;
    num=2;
    sum=0;

    while(num<=1000){
        sum=sum+num;
        num=num+2;
    }

    print("La suma es igual a %lu\n",sum);

    return 0;
}
)*/

//Ejercicio 10 Practica 2
/*#include <stdio.h>
int main(){
    int num, sum;
    num=1;
    sum=0;
    do{
        sum=sum+num;
        num=num+1;
    }while (num<=10);

    printf("La suma es igual a %i",sum);
    return 0;

}
)*/

//Ejercicio 14 Practica 2
/*#include <stdio.h>

int main(){

    int num,fact,result;
    printf("Introduce un numero entero positivo ");
    scanf("%i",&num);










}
)*/

//Ejercicio 17 Practica 2
/*#include <stdio.h>

int main(){
    char c;
    printf("Introduzca caracteres\n");
    c=getchar();

    while(c!= EOF){   //EOF= que acabe el programa pulsando ctrl+z
        putchar(c);

        c=getchar();


    }
    //while((c=getchar())!=EOF)
    //putchar(c);
    return 0;

}
)*/
//Ejercicio 16
/*#include <stdio.h>

int main(){
    int tabla, cont, result;
    for(tabla=1;tabla<=10;tabla++){
        printf("La tabla del %i es:\n",tabla);
        for(cont=1;cont<=10;cont++){

            result=tabla*cont;
            printf("%i x %i= %i\n",tabla,cont,result);
        }
    }
return 0;
}
)*/
