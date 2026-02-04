#include <cs50.h>
#include <math.h>
#include <stdio.h>

int main(void)
{
    float troco;
    int centavos, indice;
    int quantidade = 0;

    int moedas[] = {25, 10, 5, 1};

    do
    {

        troco = get_float("troca devida: ");
    }
    while (troco <= 0);

    centavos = round(troco);

    for (indice = 0; indice < 4; indice++)
    {
        while (centavos - moedas[indice] >= 0 && centavos > 0)
        {
            centavos = centavos - moedas[indice];
            quantidade++;
        }
    }
    printf("%i\n", quantidade);
}
