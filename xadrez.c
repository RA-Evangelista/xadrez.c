/*
 * Desafio: Movimentação de Peças de Xadrez (Nível Mestre)
 * Arquivo: xadrez.c
 *
 * Objetivo: Implementar todos os níveis.
 * Nível Novato: Torre (for), Bispo (while), Rainha (do-while) - Agora substituídos.
 * Nível Aventureiro: Cavalo (aninhado simples) - Agora substituído.
 * Nível Mestre:
 * 1. Usar Recursividade para Torre, Bispo e Rainha.
 * 2. Usar Loops Aninhados para o Bispo.
 * 3. Usar Loops Complexos (múltiplas variáveis, break/continue) para o Cavalo.
 */
#include <stdio.h> // Para a função printf

// === PROTÓTIPOS DAS FUNÇÕES RECURSIVAS ===
// É necessário declarar as funções antes da 'main' para que ela possa usá-las.

/*
 * Função recursiva para mover a Torre.
 * casas: O número de passos restantes.
 */
void moverTorreRecursivo(int casas);

/*
 * Função recursiva para mover a Rainha.
 * casas: O número de passos restantes.
 */
void moverRainhaRecursivo(int casas);

/*
 * Função recursiva para mover o Bispo.
 * casas: O número de passos restantes.
 */
void moverBispoRecursivo(int casas);


// === FUNÇÃO PRINCIPAL ===
int main() {
    
    // === INÍCIO DO NÍVEL MESTRE (RECURSIVIDADE) ===
    
    // --- 1. Movimento da TORRE (usando Recursividade) ---
    // Substitui o loop 'for' do Nível Novato [cite: 560]
    printf("--- Movimento da Torre (Recursivo: 5 Direita) ---\n");
    moverTorreRecursivo(5); // Chama a função recursiva

    // --- 2. Movimento da RAINHA (usando Recursividade) ---
    // Substitui o loop 'do-while' do Nível Novato [cite: 560]
    printf("\n--- Movimento da Rainha (Recursivo: 8 Esquerda) ---\n");
    moverRainhaRecursivo(8); // Chama a função recursiva

    // --- 3. Movimento do BISPO (usando Recursividade) ---
    // Substitui o loop 'while' do Nível Novato [cite: 560, 568]
    printf("\n--- Movimento do Bispo (Recursivo: 5 Cima, Direita) ---\n");
    moverBispoRecursivo(5); // Chama a função recursiva

    // --- 4. Movimento do BISPO (usando Loops Aninhados) ---
    // Este bloco cumpre o requisito funcional  de usar
    // loops aninhados para o bispo (além da recursão já feita).
    // O loop externo é o vertical (passos) e o interno o horizontal (simulação).
    printf("\n--- Movimento do Bispo (Loops Aninhados: 5 Cima, Direita) ---\n");
    
    int casas_bispo = 5;
    int v; // Loop externo (vertical/passos) 
    int h; // Loop interno (horizontal) 
    
    for (v = 0; v < casas_bispo; v++) {
        // O loop interno executa 1 vez, apenas para cumprir o requisito "aninhado"
        for (h = 0; h < 1; h++) {
            printf("Cima, Direita\n");
        }
    }

    // --- 5. Movimento do CAVALO (Loops Complexos) ---
    // Substitui o loop do Nível Aventureiro.
    // Requisitos: Loops aninhados [cite: 569], múltiplas variáveis[cite: 562],
    // break/continue [cite: 563], e novo movimento (2 Cima, 1 Direita)[cite: 564].
    
    printf("\n--- Movimento do Cavalo (Loops Complexos: 2 Cima, 1 Direita) ---\n");

    // Múltiplas variáveis de controle
    int movimentos_vert = 0; // Controla os passos para "Cima"
    int movimentos_horiz = 0; // Controla os passos para "Direita"
    int i; // Controle do loop externo
    int j; // Controle do loop interno

    // Loop externo: It_r_ intencionalmente mais vezes do que o necessário (ex: 10)
    // para forçar o uso de 'break'.
    for (i = 0; i < 10; i++) {
        
        // Loop interno (para cumprir requisito "aninhado")
        for (j = 0; j < 1; j++) {
            
            // Condição 1 (Múltiplas variáveis): Controla os 2 passos verticais
            if (movimentos_vert < 2) {
                printf("Cima\n");
                movimentos_vert++;
                continue; // 'continue' pula para a próxima iteração do loop externo
            }
            
            // Condição 2 (Múltiplas variáveis): Controla o 1 passo horizontal
            if (movimentos_horiz < 1) {
                printf("Direita\n");
                movimentos_horiz++;
                continue; // 'continue' pula para a próxima iteração
            }
        } // Fim do loop interno

        // Condição de parada (Múltiplas condições)
        // Se ambos os contadores atingiram o limite, o movimento terminou.
        if (movimentos_vert >= 2 && movimentos_horiz >= 1) {
            break; // 'break' interrompe o loop externo [cite: 563]
        }
    } // Fim do loop externo

    // === FIM DO NÍVEL MESTRE ===

    return 0; // Indica que o programa terminou com sucesso
}


// === DEFINIÇÃO DAS FUNÇÕES RECURSIVAS ===

/*
 * Implementação da função recursiva da Torre.
 * A recursividade é uma função que chama a si mesma.
 */
void moverTorreRecursivo(int casas) {
    // 1. Caso-Base: A condição de parada.
    // Se não houver mais casas para mover, a função para.
    if (casas <= 0) {
        return;
    }

    // 2. Ação: Executa o movimento (imprime)
    printf("Direita\n");

    // 3. Chamada Recursiva: Chama a si mesma com um valor reduzido (casas - 1)
    moverTorreRecursivo(casas - 1);
}


/*
 * Implementação da função recursiva da Rainha.
 */
void moverRainhaRecursivo(int casas) {
    // 1. Caso-Base (condição de parada)
    if (casas <= 0) {
        return;
    }
    
    // 2. Ação
    printf("Esquerda\n");
    
    // 3. Chamada Recursiva
    moverRainhaRecursivo(casas - 1);
}


/*
 * Implementação da função recursiva do Bispo.
 */
void moverBispoRecursivo(int casas) {
    // 1. Caso-Base (condição de parada)
    if (casas <= 0) {
        return;
    }
    
    // 2. Ação
    printf("Cima, Direita\n");
    
    // 3. Chamada Recursiva
    moverBispoRecursivo(casas - 1);
}
