#include <stdio.h>

#define LINHA 10
#define COLUNA 10

int main()
{
    int grade[LINHA][COLUNA] = {0};
    int navio[3] = {3, 3, 3};
    

    int linhaFixaNH = 1;
    int colunaInicialNH = 1;

    int linhaFixaNV = 6;
    int colunaInicialNV = 6;

    int linhaFixaDG1 = 1;
    int colunaInicialDG1 = 7;

    int linhaFixaDG2 = 3;
    int colunaInicialDG2 = 2;

    printf("---JOGO DE BATALHA NAVAL--- \n");
    printf("\n");

    for(int i = 0; i < 3; i++){
        grade[linhaFixaNH][colunaInicialNH + i] = navio[i];
    }

    for(int i = 0; i < 3; i++){
        grade[linhaFixaNV + i][colunaInicialNV] = navio[i];
        
    }

    for(int i = 0; i < 3; i++){
        grade[linhaFixaDG1 + i][colunaInicialDG1 + i] = navio[i];
    }

    for(int i = 0; i < 3; i++){
        grade[linhaFixaDG2 + i][colunaInicialDG2 - i] = navio[i];
        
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