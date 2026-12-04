# Sistema de Gerenciamento de uma Loja de Construção

**Projeto acadêmico desenvolvido em linguagem C**

## 1. Sobre o projeto

O Sistema de Gerenciamento de uma Loja de Construção é uma aplicação desenvolvida em linguagem C, com o objetivo de auxiliar no controle e gerenciamento das atividades de uma loja de materiais de construção.

O sistema busca organizar informações sobre funcionários, clientes, fornecedores, produtos, caminhões, compras, vendas, pagamentos, estoque e entregas.

O projeto possui caráter acadêmico e busca aplicar conceitos de programação, análise de requisitos, desenvolvimento de software, testes, documentação e controle de versão.

## 2. Integrantes do grupo

- Graziela Gomes Lima Corrêa
- Ana Lívia Hummel Costa Ribeiro
- Yasmin Nicolli de Souza Rufino

## 3. Objetivos

- Gerenciar o cadastro de funcionários, clientes e fornecedores.
- Cadastrar e consultar produtos e caminhões.
- Registrar compras e vendas.
- Controlar a entrada e saída de produtos do estoque.
- Identificar produtos com estoque baixo.
- Registrar pagamentos.
- Agendar e consultar entregas.
- Atualizar o status das entregas.
- Emitir comprovantes de vendas.
- Gerar relatórios de vendas.
- Documentar o código-fonte utilizando Doxygen.
- Realizar testes para verificar as funcionalidades do sistema.

## 4. Tecnologias utilizadas

| Tecnologia | Finalidade |
|---|---|
| Linguagem C | Desenvolvimento do sistema |
| Dev-C++ | Ambiente de desenvolvimento e compilação |
| Doxygen | Geração automática da documentação |
| Git | Controle de versão |
| GitHub | Hospedagem e colaboração no projeto |

## 5. Funcionalidades

O projeto contempla 15 requisitos funcionais, 8 requisitos não funcionais e 8 requisitos de domínio.

As funcionalidades abrangem:

- Cadastro de funcionários, clientes, fornecedores, caminhões e produtos.
- Registro de compras e vendas.
- Controle e atualização do estoque.
- Identificação de produtos com estoque baixo.
- Registro de pagamentos.
- Agendamento e consulta de entregas.
- Atualização do status das entregas.
- Emissão de comprovantes de vendas.
- Geração de relatórios de vendas.

## 6. Dados gerenciados

O sistema organiza informações relacionadas às principais atividades da loja:

- **Funcionários:** dados dos funcionários e informações relacionadas aos seus cargos e setores.
- **Clientes:** dados dos clientes cadastrados.
- **Fornecedores:** informações dos fornecedores.
- **Produtos:** dados dos produtos comercializados e suas quantidades em estoque.
- **Caminhões:** informações dos veículos utilizados nas entregas.
- **Compras e vendas:** registros das operações comerciais.
- **Pagamentos:** informações dos pagamentos realizados.
- **Entregas:** agendamentos e atualização dos status das entregas.

## 7. Testes de software

O projeto prevê a elaboração e execução de casos de teste para verificar o funcionamento das funcionalidades implementadas.

Os testes têm como objetivo validar operações de cadastro, consultas, vendas, pagamentos, controle de estoque e entregas, além de identificar erros e verificar se os resultados estão de acordo com os requisitos estabelecidos.

Os casos de teste também contemplam cenários positivos e negativos, verificando o comportamento do sistema diante de dados válidos e inválidos.

## 8. Documentação com Doxygen

O projeto utiliza comentários estruturados no código-fonte para gerar documentação automática por meio do Doxygen.

Para gerar a documentação:

1. Instale o Doxygen.
2. Abra o terminal na pasta principal do projeto.
3. Execute:

```bash
doxygen Doxyfile
```

A documentação HTML será gerada no diretório configurado no arquivo `Doxyfile`.

Para visualizar, abra o arquivo `index.html` gerado.

## 9. Como executar

1. Faça o download ou clone o repositório.
2. Abra o Dev-C++.
3. Abra o projeto ou o arquivo principal do sistema.
4. Compile o programa.
5. Execute a aplicação pelo ambiente de desenvolvimento.

O sistema será desenvolvido em linguagem C, com execução em ambiente compatível com o projeto.

## 10. Escopo e limitações

O sistema foi planejado com foco nas atividades de gerenciamento de uma loja de construção e nas funcionalidades definidas para o projeto acadêmico.

Não fazem parte do escopo inicial:

- Desenvolvimento de aplicativo para dispositivos móveis.
- Integração com plataformas externas de comércio eletrônico.
- Integração com sistemas bancários.
- Integração com sistemas fiscais externos.
- Rastreamento de veículos em tempo real.

## 11. Considerações finais

O desenvolvimento deste projeto proporciona a aplicação prática de conhecimentos de análise e desenvolvimento de sistemas, programação em C, levantamento de requisitos, elaboração de testes, documentação de software e gerenciamento de versões.

A proposta é desenvolver um sistema de gerenciamento para uma loja de construção, buscando atender às necessidades estabelecidas nos requisitos e organizar os processos comerciais e administrativos da loja.
