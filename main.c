#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
#include <locale.h>
void gerarSenha(int comp, int incluirMaiusculas, int incluirMinusculas, int incluirNumeros, int incluirEspeciais){
    const char caracteresMaiusculos[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    const char caracteresMinusculos[] = "abcdefghijklmnopqrstuvwxyz";
    const char caracteresNumeros[] = "0123456789";
    const char caracteresEspeciais[] = "!@#$%^&*()";

    char caracteresPermitidos[100] = "";

    if (incluirMaiusculas) {
        strcat(caracteresPermitidos, caracteresMaiusculos);
    }
    if (incluirMinusculas) {
        strcat(caracteresPermitidos, caracteresMinusculos);
    }
    if (incluirNumeros) {
        strcat(caracteresPermitidos, caracteresNumeros);
    }
    if (incluirEspeciais) {
        strcat(caracteresPermitidos, caracteresEspeciais);
    }

    srand(time(0));

    for (int i = 0; i < comp; i++) {
        int index = rand() % strlen(caracteresPermitidos);
        printf("%c", caracteresPermitidos[index]);
    }
    printf("\n");
}

int main() {
    int comprimento, incluirMaiusculas, incluirMinusculas, incluirNumeros, incluirEspeciais;

    setlocale(LC_ALL, "Portuguese_Brazil.UTF-8");

    printf("Bem-vindo ao MELHOR gerador de senhas do mundo!\n");

    printf("Digite o comprimento da senha: ");
    scanf("%d", &comprimento);

    printf("Incluir letras maiusculas? (1 - sim / 0 - nao): ");
    scanf("%d", &incluirMaiusculas);

    printf("Incluir letras minusculas? (1 - sim / 0 - nao): ");
    scanf("%d", &incluirMinusculas);

    printf("Incluir numeros? (1 - sim / 0 - nao): ");
    scanf("%d", &incluirNumeros);

    printf("Incluir caracteres especiais? (1 - sim / 0 - nao): ");
    scanf("%d", &incluirEspeciais);

    printf("Gerando senha...\n");
    gerarSenha(comprimento, incluirMaiusculas, incluirMinusculas, incluirNumeros, incluirEspeciais);
    return 0;
}