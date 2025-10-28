/*
 * Desafio: Movimentação de Peças de Xadrez (Nível Aventureiro)
 * Arquivo: xadrez.c
 *
 * Objetivo: Simular o movimento da Torre, Bispo, Rainha (Nível Novato)
 * e adicionar o movimento do Cavalo (Nível Aventureiro) usando
 * loops aninhados.
 */
#include <stdio.h> // Para a função printf

int main() {
    
    // --- 1. Movimento da TORRE (usando 'for') ---

    // A Torre deve se mover 5 casas para a direita.
    // O loop 'for' é ideal para quando sabemos o número exato de repetições.
    printf("--- Movimento da Torre (5 casas para direita) ---\n");
    
    int i;
    int casas_torre = 5; // Valor definido no código [cite: 211]

    // Executa o bloco 5 vezes
    for (i = 0; i < casas_torre; i++) {
        // Imprime a direção a cada casa percorrida [cite: 213, 215]
        printf("Direita\n"); 
    }


    // --- 2. Movimento do BISPO (usando 'while') ---

    // O Bispo deve se mover 5 casas na diagonal (Cima, Direita).
    printf("\n--- Movimento do Bispo (5 casas Cima, Direita) ---\n");

    int j = 0; 
    int casas_bispo = 5;

    // O 'while' verifica a condição ANTES de executar o bloco.
    while (j < casas_bispo) {
        // Imprime a combinação de duas direções [cite: 208, 214]
        printf("Cima, Direita\n");
        j++; // Atualização da variável de controle
    }


    // --- 3. Movimento da RAINHA (usando 'do-while') ---

    // A Rainha deve se mover 8 casas para a esquerda.
    printf("\n--- Movimento da Rainha (8 casas para esquerda) ---\n");

    int k = 0; 
    int casas_rainha = 8;

    // O 'do-while' executa o bloco PELO MENOS UMA VEZ
    // e só então verifica a condição.
    do {
        printf("Esquerda\n");
        k++; // Atualização

    } while (k < casas_rainha); // Condição verificada no final


    // === INÍCIO DO NÍVEL AVENTUREIRO ===

    // Separa a saída com uma linha em branco, conforme requisito 
    printf("\n"); 

    // --- 4. Movimento do CAVALO (usando loops aninhados 'for' e 'while') ---

    // O Cavalo deve se mover 2 casas para Baixo e 1 para Esquerda.
    // O requisito é usar loops aninhados (um 'for' e um 'while').
    printf("--- Movimento do Cavalo (2 Baixo, 1 Esquerda) ---\n");

    int passo_total; // Variável de controle do loop externo
    int passo_unico; // Variável de controle do loop interno
    
    int passos_cavalo = 3; // Total de 3 movimentos (Baixo, Baixo, Esquerda)
    int passos_verticais = 2; // O cavalo anda 2 casas para baixo

    // Loop externo (FOR) [cite: 418]
    // Este loop controla o total de 3 passos do movimento
    for (passo_total = 0; passo_total < passos_cavalo; passo_total++) {
        
        // Loop interno (WHILE) [cite: 419]
        // Este loop aninhado executa apenas 1 vez por passo externo
        passo_unico = 0;
        while (passo_unico < 1) {
            
            // Lógica para decidir a direção
            if (passo_total < passos_verticais) {
                // Se for o passo 0 ou 1, move para Baixo
                printf("Baixo\n"); [cite: 424]
            } else {
                // Se for o passo 2, move para Esquerda
                printf("Esquerda\n"); [cite: 424]
            }
            passo_unico++;
        }
    }
    
    // === FIM DO NÍVEL AVENTUREIRO ===


    return 0; // Indica que o programa terminou com sucesso
}
