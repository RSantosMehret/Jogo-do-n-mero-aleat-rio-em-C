#include <stdio.h>
#include <stdlib.h>  
#include <time.h>  

int main() {
    int numerosecreto;
    int chute;
    int acertou = 0;

    
    srand(time(NULL));
    numerosecreto = rand() % 100;

    printf("Adivinhe o numero secreto (entre 0 e 99)\n");

    
    while (!acertou) {
        printf("Digite seu chute: ");
        scanf("%d", &chute);

        if (chute == numerosecreto) {
            printf("Parabens, você acertou!\n");
            acertou = 1; // sai do loop
        }
        else if (chute > numerosecreto) {
            printf("Seu chute foi maior que o numero secreto!\n");
        }
        else {
            printf("Seu chute foi menor que o numero secreto!\n");
        }
    }

    system("pause");

}
