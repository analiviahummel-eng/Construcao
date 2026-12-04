/**
 * @file main.c
 * @brief Loja de Construção: uma função por requisito funcional (RF).
 * @author Ana Livia
 * @author Graziela
 * @author Yasmin
 * @date 03/12/2026
 *
 * Arquivo didático para treinar Git: cada função terá sua própria branch,
 * e cada alteração deve atualizar o comentário Doxygen da função.
 */
#include <stdio.h>

/**
 * @brief Cadastra um produto da loja.
 * @details Alteração 1: passou a exibir também uma mensagem de confirmação
 *          após o cadastro (novo printf).
 * @return 1 se a função foi executada.
 * @note Requisito: RF0007.
 */
int cadastrar_produto(void) {
    printf("[RF0007] Produto cadastrado.\n");
    printf("[RF0007] Cadastro concluido com sucesso.\n");
    return 1;
}

/**
 * @brief Atualiza o estoque (entrada ou saída de material).
 * @details Alteração 1: passou a exibir também uma mensagem confirmando a movimentação de estoque
 *          (novo printf).
 * @return 1 se a função foi executada.
 * @note Requisito: RF0011.
 */
int atualizar_estoque(void) {
    printf("[RF0011] Estoque atualizado.\n");
    printf("[RF0011] Movimentacao de estoque registrada.\n");
    return 1;
}

/**
 * @brief Avisa quando o estoque está baixo.
 * @details Alteração 1: passou a exibir também uma mensagem ao concluir a verificação de estoque mínimo
 *          (novo printf).
 * @return 1 se a função foi executada.
 * @note Requisito: RF0009.
 */
int alerta_baixo_estoque(void) {
    printf("[RF0009] Alerta de baixo estoque.\n");
    printf("[RF0009] Verificacao de estoque minimo concluida.\n");
    return 1;
}

/**
 * @brief Cadastra um cliente.
 * @details Alteração 1: passou a exibir também uma mensagem de confirmação após o cadastro do cliente
 *          (novo printf).
 * @return 1 se a função foi executada.
 * @note Requisito: RF0003.
 */
int cadastrar_cliente(void) {
    printf("[RF0003] Cliente cadastrado.\n");
    printf("[RF0003] Cadastro do cliente concluido com sucesso.\n");
    return 1;
}

/**
 * @brief Registra uma venda.
 * @details Alteração 1: passou a exibir também uma mensagem confirmando que a venda foi gravada
 *          (novo printf).
 * @return 1 se a função foi executada.
 * @note Requisito: RF0005.
 */
int registrar_venda(void) {
    printf("[RF0005] Venda registrada.\n");
    printf("[RF0005] Venda gravada com sucesso.\n");
    return 1;
}

/**
 * @brief Registra o pagamento de uma venda.
 * @details Alteração 1: passou a exibir também uma mensagem confirmando o pagamento
 *          (novo printf).
 * @return 1 se a função foi executada.
 * @note Requisito: RF0010.
 */
int registrar_pagamento(void) {
    printf("[RF0010] Pagamento registrado.\n");
    printf("[RF0010] Pagamento confirmado.\n");
    return 1;
}

/**
 * @brief Emite o comprovante da venda.
 * @details Alteração 1: passou a exibir também uma mensagem avisando que o comprovante está pronto
 *          (novo printf).
 * @return 1 se a função foi executada.
 * @note Requisito: RF0015.
 */
int emitir_comprovante(void) {
    printf("[RF0015] Comprovante emitido.\n");
    printf("[RF0015] Comprovante pronto para impressao.\n");
    return 1;
}

/**
 * @brief Mostra o relatório de vendas.
 * @details Alteração 1: passou a exibir também uma mensagem ao final do relatório
 *          (novo printf).
 * @return 1 se a função foi executada.
 * @note Requisito: RF0008.
 */
int relatorio_vendas(void) {
    printf("[RF0008] Relatorio de vendas.\n");
    printf("[RF0008] Relatorio gerado com sucesso.\n");
    return 1;
}

#ifndef TESTE_UNITARIO /* no teste, o main fica no teste_construcao.c */
/**
 * @brief Chama cada função, na ordem do fluxo da loja.
 * @return 0 se terminou sem erro.
 */
int main(void) {
    cadastrar_produto();
    atualizar_estoque();
    alerta_baixo_estoque();
    cadastrar_cliente();
    registrar_venda();
    registrar_pagamento();
    emitir_comprovante();
    relatorio_vendas();
    return 0;
}
#endif
