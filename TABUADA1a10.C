#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <time.h>
#define PI 3.1415
#include <string.h>




int main(){ 
    int a , b  ;

    a=15;
    b = 12;

    printf("a soma de %d mais %d  é : %d \n" ,a , b  , a+b );
     

    a = a+b;

    printf("porem se quisermos atualizar o valor de A \nPodemos simplesmente podemos setar assim\n\n  >>> a = a+b ; \n\n e teremos entao %d",a );

    printf("\n\nse voce quer uma tabuada podemos entao pedir o numero da tabuada \ne limtar ele de 1 a 10\n\n");

    int n1 , i ; 

    printf("\n\n\ndigite um numero de 1 a 10:");
    scanf("%d", &n1);

    while (n1!=0)
    {
        
            if ((n1>= 1) && (n1<=10))
        {
        for ( i = 1; i <= 10 ; i++)
        {
                printf("%d x %d = %d \n", n1 ,i, n1*i);
                
        }
        printf("digite um novo numero de 1 a 10 : ");
        scanf("%d", &n1);
        }
    }
    


    

    
    
    
    
    
    

    

   



    return(0);
}

