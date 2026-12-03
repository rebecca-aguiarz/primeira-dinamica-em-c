#include <stdio.h>

int main(void) {
    char nome [50];
    char curso [100];
    char estado [50];
    int horas;  

    printf ("Digite seu nome: ");
    scanf (" %49[^\n]", nome);

    printf ("Digite seu curso: ");
    scanf (" %99[^\n]", curso);

    printf ("Digite seu estado: ");
    scanf (" %49[^\n]", estado);

    printf ("Quantas horas por semana pretende estudar?"); 
    scanf ("%d", &horas);
    while (horas < 0 || horas > 80) {
        printf ("Valor invalido! Digite um número entre 0 e 80: ");
        scanf ("%d", &horas);
            } 
    if (horas <= 10) {
        printf("Sua dedicação é baixa!\n"); 
        }
    else if (horas <= 20) {
        printf("Sua dedicação é moderada! \n");
    }
    else if (horas <= 40) { 
        printf("Sua dedicação é muito alta! \n"); 
    }
            else if (horas <= 80) {
            printf ("Sua dedicação é muito muito alta! \n"); 
            }

    printf ("\nOla, %s!\n", nome);
    printf ("Que bom ter você conosco!\n");
    printf ("Voce esta cursando %s\n ", curso);
    printf ("E vai ser aluno destaque de %s\n", estado);
    printf ("Bem vindo ao CodeLab \n");
    return 0;
}
