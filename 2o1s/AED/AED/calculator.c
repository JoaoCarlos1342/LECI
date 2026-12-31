#include<stdio.h>

int main(){
    char op;
    double a,b, res;

    printf("Que operação pretender fazer +, -, *, / ? ");
    scanf("%c", &op);

    if(op=='+'){
        printf("Qual o primeiro numero? ");
        scanf("%lf", &a);
        printf("Qual o segundo numero? ");
        scanf("%lf", &b);
        res = a+b;
        printf("O resultado e: %.2lf\n", res);
    } else if(op=='-'){
        printf("Qual o primeiro numero? ");
        scanf("%lf", &a);
        printf("Qual o segundo numero? ");
        scanf("%lf", &b);
        res = a-b;
        printf("O resultado e: %.2lf\n", res);
    } else if(op=='*'){
        printf("Qual o primeiro numero? ");
        scanf("%lf", &a);
        printf("Qual o segundo numero? ");
        scanf("%lf", &b);
        res = a*b;
        printf("O resultado e: %.2lf\n", res);
    } else if(op=='/'){
        printf("Qual o primeiro numero? ");
        scanf("%lf", &a);
        printf("Qual o segundo numero? ");
        scanf("%lf", &b);
        res = a/b;
        printf("O resultado e: %.2lf\n", res);
    }

    return 0;
}