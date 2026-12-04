# make       -> compila e roda o programa
# make test  -> compila e roda os testes (minunit)
# make clean -> apaga os executáveis
CC = gcc
CFLAGS = -Wall -Wextra

loja: main.c
	$(CC) $(CFLAGS) -o loja main.c
	./loja

test: main.c teste_construcao.c minunit.h
	$(CC) $(CFLAGS) -DTESTE_UNITARIO -o teste main.c teste_construcao.c
	./teste

clean:
	rm -f loja teste

.PHONY: test clean
