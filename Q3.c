#include <stdio.h>

int main(){

    int nota, op;
    int q1 = 0, q2 = 0, q3 = 0, q4 = 0, q5 = 0;
    float media = 0, somaNotas = 0, qtd = 0;

    do{
        printf("\n1-Avaliar\n0-Encerrar\n");
        scanf("%d",&op);

        if(op==1){
            printf("Avalie de 1 a 5: ");
            scanf("%d",&nota);

            while(nota<1 || nota>5){
                printf("\nNota invalida, avalie novamente: ");
                scanf("%d",&nota);
            }
            qtd++;
            somaNotas = somaNotas+nota;

            // Contabiliza qual nota específica foi dada
            switch(nota) {
                case 1: q1++; break;
                case 2: q2++; break;
                case 3: q3++; break;
                case 4: q4++; break;
                case 5: q5++; break;
            }
        }
    }while(op!=0);

    media = somaNotas/qtd;

    printf("\nAvaliacoes: %.0f",qtd);
    printf("\nMedia das notas: %.2f",media);
    printf("\nQuantidade de cada nota:");
    printf("\nNota 1: %d vez(es)", q1);
    printf("\nNota 2: %d vez(es)", q2);
    printf("\nNota 3: %d vez(es)", q3);
    printf("\nNota 4: %d vez(es)", q4);
    printf("\nNota 5: %d vez(es)\n", q5);


    return 0;
}
