#include <studio.h>

int main(void) {
    char nome [50];
    char curso [100];
    char estado [50];

    printf ("Digite seu nome: ");
    scanf (" %49[^\n]", nome);

    printf ("Digite seu curso: ");
    scanf (" %99[^\n]", curso);

    printf ("Digite seu estado: ");
    scanf (" %49[^\n]", estado);


    printf ("\nOla, %s!\n", nome);
    printf ("Que bom ter você conosco!\n");
    printf ("Voce esta cursando %s\n ", curso);
    printf ("E vai ser aluno destaque de %s\n", estado);
    printf ("Bem vindo ao CodeLab \n");
    return 0;
}
