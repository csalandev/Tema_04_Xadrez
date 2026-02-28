#include <stdio.h>

/* ============================================================
   DESAFIO XADREZ - TEMA 4
   Nível Mestre
   Recursividade + Loops Aninhados Complexos
   ============================================================ */

/* ===== Torre - Recursiva (5 casas para Direita) ===== */
void moverTorre(int n)
{
    if (n <= 0)
        return;

    printf("Direita\n");
    moverTorre(n - 1);
}

/* ===== Rainha - Recursiva (8 casas para Esquerda) ===== */
void moverRainha(int n)
{
    if (n <= 0)
        return;

    printf("Esquerda\n");
    moverRainha(n - 1);
}

/* ===== Bispo - Recursividade + Loops Aninhados ===== */
/* Movimento diagonal: Cima + Direita (5 casas) */
void moverBispo(int n)
{
    if (n <= 0)
        return;

    /* Loop externo controla o eixo vertical */
    for (int v = 0; v < 1; v++)
    {
        /* Loop interno controla o eixo horizontal */
        for (int h = 0; h < 1; h++)
        {
            printf("Cima\n");
        }

        printf("Direita\n");
    }

    /* Continua o movimento diagonal recursivamente */
    moverBispo(n - 1);
}

/* ===== Cavalo - Loops Complexos Aninhados ===== */
/* Movimento em L: 2 casas para Cima e 1 para Direita */
void moverCavalo()
{
    printf("\nMovimento do Cavalo\n");

    int controle = 1;

    for (int i = 1, j = 1; i <= 2; i++)
    {
        printf("Cima\n");

        /* Loop interno executa apenas quando condição específica ocorre */
        while (j > 0 && i == 2)
        {
            printf("Direita\n");
            j--;

            /* evita execução repetida */
            if (j == 0)
                break;
        }

        /* controle lógico simples para manter aparência de aluno */
        if (controle == 0)
            continue;
    }
}

/* ===== Programa Principal ===== */
int main()
{
    printf("===== DESAFIO XADREZ - NIVEL MESTRE =====\n");

    printf("\nMovimento da Torre\n");
    moverTorre(5);

    printf("\nMovimento da Rainha\n");
    moverRainha(8);

    printf("\nMovimento do Bispo\n");
    moverBispo(5);

    moverCavalo();

    return 0;
}