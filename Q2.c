#include <stdio.h>

int main(){

    float saldo = 1000;
    float deposito, saque;
    int op;

    do{
        printf("\n1-Consultar saldo\n2-Depositar\n3-Sacar\n0-Encerrar\n");
        scanf("%d",&op);

        switch(op){
        case 1:
            printf("Seu saldo e R$%.2f\n\n",saldo);
            break;

        case 2:
            printf("Digite o valor do deposito: ");
            scanf("%f",&deposito);

            if(deposito>0){
                saldo = saldo+deposito;
            }
            break;

        case 3:
            printf("Digite o valor do saque: ");
            scanf("%f",&saque);

            while(saque<=0 || saque>saldo){
                printf("Erro, valor invalido\n\n");
                printf("Digite novamente o valor do saque: ");
                scanf("%f",&saque);
            }
            saldo = saldo-saque;

            break;

            default:
                printf("Não encontrado, digite novamente\n");
        }

    }while(op!=0);

    printf("Encerrando...\n");

    return 0;
}
