#include <stdio.h>

int main(){
    char nomes[5][20]; 
    float notas[5][5], media[5]={0,0,0,0,0};

    printf("Digite o Nome e as 5 notas de 5 alunos: \n");

    for (int i =0 ; i<5; i++){
        printf("Nome aluno %d: ", (i+1));
        scanf("%19s", nomes[i]);

        for (int n=0; n<5; n++){
            printf("Nota %d: ", (n+1));
            scanf("%f", &notas[i][n]);

            media[i] = media[i] + notas[i][n];
        }
        media[i]=media[i]/5;
    }

    printf("Quais foram aprovados: ");

    for(int i=0; i<5; i++){
        if(media[i]>=6){
            printf("%s ",nomes[i]);
        }
    }
    
    //se escreve nome com (espaço) o codigo quebra

    return 0;
}