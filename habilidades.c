#include <stdio.h>
#include <stdlib.h>

#define LINHA 10
#define COLUNA 10

void desenharCruz(int grade[10][10], int l, int c, int direcaoL, int direcaoC, int alcance) {
    // CASO BASE: Se sair do tabuleiro ou o alcance acabar, para a recursão
    if (l < 0 || l >= 10 || c < 0 || c >= 10 || alcance < 0) {
        return;
    }

    // Marca o ponto atual com o valor do poder
    grade[l][c] = 5;

    // PASSO RECURSIVO: Avança mais um passo na mesma direção, diminuindo o alcance
    desenharCruz(grade, l + direcaoL, c + direcaoC, direcaoL, direcaoC, alcance - 1);

}

void desenharCone(int grade[10][10], int l, int c, int alturaRestante) {
    if (l < 0 || l >= 10 || c < 0 || c >= 10 || alturaRestante <= 0) {
        return;
    }

    grade[l][c] = 4;

    desenharCone(grade, l + 1, c - 1, alturaRestante - 1); // Diagonal Baixo-Esquerda
    desenharCone(grade, l + 1, c,     alturaRestante - 1); // Direto para Baixo
    desenharCone(grade, l + 1, c + 1, alturaRestante - 1); // Diagonal Baixo-Direita
}

void desenharOctaedro(int grade[10][10], int l, int c, int alcance) {
    // CASO BASE: Se sair das bordas ou se o alcance zerar, para
    if (l < 0 || l >= 10 || c < 0 || c >= 10 || alcance < 0) {
        return;
    }

    // Se a posição já foi marcada, não precisa repetir (evita loops infinitos)
    if (grade[l][c] == 3 && alcance == 0) return; 

    grade[l][c] = 3;

    // PASSO RECURSIVO: Espalha para as 4 direções ao redor, consumindo 1 de alcance
    desenharOctaedro(grade, l - 1, c, alcance - 1); // Cima
    desenharOctaedro(grade, l + 1, c, alcance - 1); // Baixo
    desenharOctaedro(grade, l, c - 1, alcance - 1); // Esquerda
    desenharOctaedro(grade, l, c + 1, alcance - 1); // Direita
}
int main()
{
    int grade[LINHA][COLUNA] = {0};

    

    printf("---JOGO DE BATALHA NAVAL--- \n");
    printf("\n");

    
    
    printf("    0 1 2 3 4 5 6 7 8 9\n"); 
    printf("  ---------------------\n"); 

    //Desenhar a Cruz
    desenharCruz(grade, 4, 2, -1,  0, 2); // Para Cima
    desenharCruz(grade, 4, 2,  1,  0, 2); // Para Baixo
    desenharCruz(grade, 4, 2,  0, -1, 2); // Para Esquerda
    desenharCruz(grade, 4, 2,  0,  1, 2); // Para Direita

    //Desenhar o Cone
    desenharCone(grade, 1, 5, 3); // Começa no topo (1,5) e desce abrindo por 3 níveis
    
    //Desenhar o Octaedro
    desenharOctaedro(grade, 7, 4, 2); // Centro (7,4) se espalhando por 2 blocos


    for(int l = 0; l < LINHA; l++){
        printf("%c |", 'A' + l); 

        for(int c = 0; c < COLUNA; c++){
        printf(" %d", grade[l][c]);
        }
        printf("\n");
    }
   
    

    return 0;
}