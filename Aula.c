#include <stdio.h>
 
int main() {
    int idade = 25;
    float altura = 1.75;
    double saldoBancario = 12345.67;
    char inicial = 'A';
    char nome[20] = "Luccas";

    printf ("Idade: %d anos\n", idade);
    printf ("Altura: %.2f metros\n", altura);
    printf ("saldo Bancário: %.2f reais\n", saldoBancario);
    printf ("inicial do Nome: %c\n", inicial);
    printf ("Nome: %s\n", nome);

    return 0;
}
