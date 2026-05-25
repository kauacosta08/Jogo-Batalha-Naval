#include <stdio.h>

#define LINHA 10
#define COLUNA 10

int main()
{
    int grade[10][10] = {0};
    int navio[3] = {3, 3, 3};
    

    int linhaFixaNH = 1;
    int colunaInicialNH = 1;

    int linhaFixaNV = 6;
    int colunaInicialNV = 6;

    printf("---JOGO DE BATALHA NAVAL--- \n");
    printf("\n");

    for(int i = 0; i < 3; i++){
        grade[linhaFixaNH][colunaInicialNH + i] = navio[i];
    }

    for(int i = 0; i < 3; i++){
        grade[linhaFixaNV + i][colunaInicialNV] = navio[i];
        
    }
    
    printf("    0 1 2 3 4 5 6 7 8 9\n"); 
    printf("  ---------------------\n"); 


    for(int l = 0; l < LINHA; l++){
        printf("%c |", 'A' + l); 

        for(int c = 0; c < COLUNA; c++){
        printf(" %d", grade[l][c]);
        }
        printf("\n");
    }
   
    

    return 0;
}