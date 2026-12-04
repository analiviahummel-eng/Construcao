/**
 * @file teste_construcao.c
 * @brief Testes unitários das funções do main.c, usando minunit.h.
 * @author Ana Livia
 * @author Graziela
 * @author Yasmin
 * @date 03/12/2026
 *
 * Padrão AAA em cada teste: Preparar, Agir, Verificar.
 * Como rodar: make test
 */
#include <stdio.h>
#include "minunit.h"

/* Funções do main.c que serão testadas (protótipos). */
int cadastrar_produto(void);
int atualizar_estoque(void);
int alerta_baixo_estoque(void);
int cadastrar_cliente(void);
int registrar_venda(void);
int registrar_pagamento(void);
int emitir_comprovante(void);
int relatorio_vendas(void);

/* --- Um teste por função: hoje só confirma que ela roda e devolve 1. ---
 * Cada branch troca o teste da sua função por verificações reais (TDD). */

/** @brief RF0007: cadastrar_produto devolve 1. */
MU_TEST(teste_cadastrar_produto) {
    mu_assert_int_eq(1, cadastrar_produto());
}

/** @brief RF0011: atualizar_estoque devolve 1. */
MU_TEST(teste_atualizar_estoque) {
    mu_assert_int_eq(1, atualizar_estoque());
}

/** @brief RF0009: alerta_baixo_estoque devolve 1. */
MU_TEST(teste_alerta_baixo_estoque) {
    mu_assert_int_eq(1, alerta_baixo_estoque());
}

/** @brief RF0003: cadastrar_cliente devolve 1. */
MU_TEST(teste_cadastrar_cliente) {
    mu_assert_int_eq(1, cadastrar_cliente());
}

/** @brief RF0005: registrar_venda devolve 1. */
MU_TEST(teste_registrar_venda) {
    mu_assert_int_eq(1, registrar_venda());
}

/** @brief RF0010: registrar_pagamento devolve 1. */
MU_TEST(teste_registrar_pagamento) {
    mu_assert_int_eq(1, registrar_pagamento());
}

/** @brief RF0015: emitir_comprovante devolve 1. */
MU_TEST(teste_emitir_comprovante) {
    mu_assert_int_eq(1, emitir_comprovante());
}

/** @brief RF0008: relatorio_vendas devolve 1. */
MU_TEST(teste_relatorio_vendas) {
    mu_assert_int_eq(1, relatorio_vendas());
}

/* --- Exemplo das 3 formas de verificar (apague quando não precisar) --- */
MU_TEST(exemplo_formas_de_verificar) {
    mu_check(2 + 2 == 4);                       /* só uma condição      */
    mu_assert(10 > 5, "10 deveria ser maior");  /* condição + mensagem  */
    mu_assert_int_eq(6, 2 * 3);                 /* esperado x obtido    */
    /* DEMONSTRAÇÃO DE FALHA: tire o comentário para ver o teste ficar vermelho.
    mu_assert_int_eq(5, 2 * 3);
    */
}

/** @brief Agrupa todos os testes para rodar juntos. */
MU_TEST_SUITE(suite_construcao) {
    MU_RUN_TEST(teste_cadastrar_produto);
    MU_RUN_TEST(teste_atualizar_estoque);
    MU_RUN_TEST(teste_alerta_baixo_estoque);
    MU_RUN_TEST(teste_cadastrar_cliente);
    MU_RUN_TEST(teste_registrar_venda);
    MU_RUN_TEST(teste_registrar_pagamento);
    MU_RUN_TEST(teste_emitir_comprovante);
    MU_RUN_TEST(teste_relatorio_vendas);
    MU_RUN_TEST(exemplo_formas_de_verificar);
}

/** @brief Roda a suíte, mostra o relatório e devolve o código de saída. */
int main(void) {
    MU_RUN_SUITE(suite_construcao);
    MU_REPORT();
    return MU_EXIT_CODE;
}
