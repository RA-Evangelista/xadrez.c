/* * Desafio: Movimentação de Peças de Xadrez (Nível Novato)
 * Arquivo: xadrez.c
 * * Objetivo: Simular o movimento de três peças (Torre, Bispo, Rainha)
 * usando obrigatoriamente as três estruturas de repetição:
 * for, while, e do-while (uma para cada peça).
 */
#include <stdio.h> // Para a função printf

int main() {
    
    // --- 1. Movimento da TORRE (usando 'for') ---

    // A Torre deve se mover 5 casas para a direita.
    // O loop 'for' é ideal para quando sabemos o número exato de repetições.
    printf("--- Movimento da Torre (5 casas para direita) ---\n");
    
    int i;
    int casas_torre = 5; // Valor definido no código 

    // Inicialização: int i = 0
    // Condição: i < casas_torre (executa enquanto i for 0, 1, 2, 3, 4)
    // Incremento: i++ (adiciona 1 a 'i' após cada loop)
    for (i = 0; i < casas_torre; i++) {
        // Imprime a direção a cada casa percorrida [cite: 213]
        printf("Direita\n"); 
    }


    // --- 2. Movimento do BISPO (usando 'while') ---

    // O Bispo deve se mover 5 casas na diagonal (Cima, Direita).
    printf("\n--- Movimento do Bispo (5 casas Cima, Direita) ---\n");

    int j = 0; // 1. Inicialização da variável de controle
    int casas_bispo = 5;

    // O 'while' verifica a condição (j < 5) ANTES de executar o bloco.
    while (j < casas_bispo) {
        // Imprime a combinação de duas direções [cite: 208]
        printf("Cima, Direita\n");
        
        j++; // 3. Atualização (incremento) da variável de controle
    }


    // --- 3. Movimento da RAINHA (usando 'do-while') ---

    // A Rainha deve se mover 8 casas para a esquerda.
    printf("\n--- Movimento da Rainha (8 casas para esquerda) ---\n");

    int k = 0; // 1. Inicialização
    int casas_rainha = 8;

    // O 'do-while' executa o bloco de código PELO MENOS UMA VEZ
    // e só então verifica a condição.
    do {
        // Bloco de código a ser executado
        printf("Esquerda\n");
        
        k++; // 3. Atualização

    } while (k < casas_rainha); // 2. Condição verificada no final


    return 0; // Indica que o programa terminou com sucesso
}
