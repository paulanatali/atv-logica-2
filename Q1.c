#include <stdio.h>

int main(){

    int numSec = 73, numDig;
    int qtd = 0;


    do{
        printf("Qual o numero secreto? ");
        scanf("%d",&numDig);

        if(numDig==numSec){
            printf("Correto!\n\n");
        }else if(numDig>numSec){
            printf("Maior que o correto\n\n");
        }else{
            printf("Menor que o correto\n\n");
        }

        qtd++;

    }while(numDig!=numSec);

    printf("%d tentativas\n",qtd);




    return 0;
}
