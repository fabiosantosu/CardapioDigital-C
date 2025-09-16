/*
 * Autor: Fabio Santos
 *
 * Objetivo: Simular um cardápio digital onde o usuário pode selecionar
 * itens de diferentes categorias (pratos, bebidas, sobremesas),
 * adicionar ao pedido e ver o total. O programa aplica um desconto
 * bônus se o valor total ultrapassar R$ 50,00.
 */

#include <stdio.h>  // Para funções de entrada e saída (printf, scanf)
#include <stdlib.h> // Para funções utilitárias (system)
#include <locale.h> // Para permitir acentuação em português

int main() {
    // Configura o programa para aceitar caracteres em português (acentos, ç)
    setlocale(LC_ALL, "Portuguese");

    // --- Declaração de Variáveis ---
    int categoriaMenu; // Armazena a escolha da categoria (1-Pratos, 2-Bebidas, etc.)
    int opcaoItem;     // Armazena a escolha do item dentro da categoria
    int quantidade;    // Armazena a quantidade do item selecionado
    
    double totalPedido = 0.0; // Acumulador para o valor total do pedido
    
    // Variáveis para o bônus de desconto
    double valorMinimoDesconto = 50.00;
    double percentualDesconto = 0.10; // 10%

    // --- Apresentação do Sistema ---
    printf("=============================================\n");
    printf("   Bem-vindo ao Restaurante Digital do Fabio!  \n");
    printf("=============================================\n");
    printf("Escolha os itens do cardápio e monte seu pedido.\n");

    /*
     * --- Loop Principal do Menu ---
     * Utiliza um laço 'do-while' para garantir que o menu seja
     * exibido pelo menos uma vez e continue repetindo
     * até que o usuário escolha a opção 4 (Finalizar Pedido).
     */
    do {
        printf("\n\n--- MENU PRINCIPAL ---\n");
        printf("1 - Pratos Principais\n");
        printf("2 - Bebidas\n");
        printf("3 - Sobremesas\n");
        printf("4 - Finalizar Pedido\n");
        printf("----------------------\n");
        printf("Total Parcial: R$ %.2f\n", totalPedido);
        printf("Digite a categoria (1-4): ");
        scanf("%d", &categoriaMenu);

        // Limpa o buffer de entrada para evitar loops infinitos em caso de input inválido
        while (getchar() != '\n'); 

        /*
         * --- Estrutura de Decisão (Switch Case) ---
         * Controla o fluxo do programa com base na categoria escolhida.
         */
        switch (categoriaMenu) {
            
            // --- Caso 1: Pratos Principais ---
            case 1:
                printf("\n--- Pratos Principais ---\n");
                printf("1. Frango Grelhado (R$ 25,50)\n");
                printf("2. Bife Acebolado  (R$ 28,00)\n");
                printf("3. Peixe Frito     (R$ 32,00)\n");
                printf("Digite o item (1-3): ");
                scanf("%d", &opcaoItem);

                if (opcaoItem >= 1 && opcaoItem <= 3) {
                    printf("Quantidade: ");
                    scanf("%d", &quantidade);

                    if (opcaoItem == 1) {
                        totalPedido += 25.50 * quantidade;
                        printf(">> %d x Frango Grelhado adicionado(s).\n", quantidade);
                    } else if (opcaoItem == 2) {
                        totalPedido += 28.00 * quantidade;
                        printf(">> %d x Bife Acebolado adicionado(s).\n", quantidade);
                    } else if (opcaoItem == 3) {
                        totalPedido += 32.00 * quantidade;
                        printf(">> %d x Peixe Frito adicionado(s).\n", quantidade);
                    }
                } else {
                    printf("Item inválido.\n");
                }
                break; // Fim do case 1

            // --- Caso 2: Bebidas ---
            case 2:
                printf("\n--- Bebidas ---\n");
                printf("1. Refrigerante (R$ 6,00)\n");
                printf("2. Suco Natural (R$ 8,50)\n");
                printf("3. Água Mineral (R$ 4,00)\n");
                printf("Digite o item (1-3): ");
                scanf("%d", &opcaoItem);

                if (opcaoItem >= 1 && opcaoItem <= 3) {
                    printf("Quantidade: ");
                    scanf("%d", &quantidade);

                    if (opcaoItem == 1) {
                        totalPedido += 6.00 * quantidade;
                        printf(">> %d x Refrigerante adicionado(s).\n", quantidade);
                    } else if (opcaoItem == 2) {
                        totalPedido += 8.50 * quantidade;
                        printf(">> %d x Suco Natural adicionado(s).\n", quantidade);
                    } else if (opcaoItem == 3) {
                        totalPedido += 4.00 * quantidade;
                        printf(">> %d x Água Mineral adicionada(s).\n", quantidade);
                    }
                } else {
                    printf("Item inválido.\n");
                }
                break; // Fim do case 2

            // --- Caso 3: Sobremesas ---
            case 3:
                printf("\n--- Sobremesas ---\n");
                printf("1. Pudim        (R$ 10,00)\n");
                printf("2. Mousse de Maracujá (R$ 12,50)\n");
                printf("Digite o item (1-2): ");
                scanf("%d", &opcaoItem);

                if (opcaoItem >= 1 && opcaoItem <= 2) {
                    printf("Quantidade: ");
                    scanf("%d", &quantidade);

                    if (opcaoItem == 1) {
                        totalPedido += 10.00 * quantidade;
                        printf(">> %d x Pudim adicionado(s).\n", quantidade);
                    } else if (opcaoItem == 2) {
                        totalPedido += 12.50 * quantidade;
                        printf(">> %d x Mousse de Maracujá adicionado(s).\n", quantidade);
                    }
                } else {
                    printf("Item inválido.\n");
                }
                break; // Fim do case 3

            // --- Caso 4: Finalizar Pedido ---
            case 4:
                printf("\nPedido sendo finalizado...\n");
                break; // Sai do switch para finalizar o loop do-while

            // --- Default: Opção Inválida ---
            default:
                printf("\n[ERRO] Opção de categoria inválida. Tente novamente.\n");
                break;
        } // Fim do switch

        // Pequena pausa para o usuário ler o que foi adicionado (opcional)
        // system("pause"); // Pode ser usado no Windows
        // system("clear"); // Pode ser usado no Linux/Mac
        // No meu caso, vou apenas deixar a rolagem acontecer.

    } while (categoriaMenu != 4); // Condição de parada do loop principal

    /*
     * --- Resumo do Pedido e Cálculo do Bônus ---
     * Esta seção é executada após o loop terminar (usuário digitou 4).
     * Utiliza 'if/else' para verificar se o bônus de desconto deve ser aplicado.
     */
    printf("\n\n=============================================\n");
    printf("            RESUMO DO PEDIDO\n");
    printf("=============================================\n");
    printf("Valor total dos itens: R$ %.2f\n", totalPedido);

    // Estrutura Condicional (if/else) para o Bônus
    if (totalPedido > valorMinimoDesconto) {
        double valorDoDesconto = totalPedido * percentualDesconto;
        double totalComDesconto = totalPedido - valorDoDesconto;
        
        printf("BÔNUS: Você ganhou 10%% de desconto!\n");
        printf("Valor do Desconto:   - R$ %.2f\n", valorDoDesconto);
        printf("---------------------------------------------\n");
        printf("TOTAL A PAGAR:         R$ %.2f\n", totalComDesconto);
    } else {
        printf("---------------------------------------------\n");
        printf("TOTAL A PAGAR:         R$ %.2f\n", totalPedido);
        printf("(Peça acima de R$ %.2f e ganhe 10%% de desconto!)\n", valorMinimoDesconto);
    }

    // --- Mensagem de Encerramento ---
    printf("\n=============================================\n");
    printf("   Obrigado por pedir no Restaurante do Fabio! \n");
    printf("               Volte Sempre!\n");
    printf("=============================================\n");

    return 0; // Indica que o programa terminou com sucesso
}
