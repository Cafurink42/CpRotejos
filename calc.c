#include <stdio.h>

int main (void){
    double a, b;
    char op;

    printf("Digite uma conta (ex: 5 + 3):");
    scanf("%lf %c %lf", &a, &op, &b);

    if (op == '+'){
        printf ("Resultado %.2f\n", a + b );
    }else if (op == '-'){
        printf("Resultado: %.2f\n", a - b);
    }else if (op == '/'){
        if (b != 0){
            printf("Resultado: %.2f\n", a / b);
        }else{
            printf("Erro: divisão por zero!\n");
        }
    }else if (op == '*'){
        printf("Resultado: %.2f\n", a * b);

    }else{
        printf("Operador inválido\n");
    }
    return 0;

}