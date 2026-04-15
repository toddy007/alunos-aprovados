#include <stdio.h>
#include <stdbool.h>

#define MEDIA_MINIMA 7
#define NOTAS_TAMANHO 3

typedef struct {
    char nome[50];
    int notas[NOTAS_TAMANHO];
    float media; 
    bool aprovado;
} Aluno;

void consultar_aprovados(Aluno alunos[], int tamanho) {
    for (int i = 0; i < tamanho; i++) {
        Aluno aluno = alunos[i];

        int soma = 0;
        for (int j = 0; j < NOTAS_TAMANHO; j++) {
            soma += aluno.notas[j];
        }

        float media = soma / NOTAS_TAMANHO;
        aluno.media = media;
        aluno.aprovado = media >= MEDIA_MINIMA ? 1 : 0;
        if (aluno.aprovado) {
            printf("O aluno %s foi aprovado com média %.2f\n", aluno.nome, media);
        }

        alunos[i] = aluno;
    }
};

Aluno alunos_teste[] = {
    {"Carlos", {5, 7, 9} },
    {"Pedro", {4, 5, 8} },
    {"Kauã", {7, 10, 9} }
};

int main(void) {
    int tamanho = sizeof(alunos_teste) / sizeof(alunos_teste[0]);
    consultar_aprovados(alunos_teste, tamanho);

    return 0;
};