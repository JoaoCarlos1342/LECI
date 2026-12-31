#include<stdio.h>

int main(){
    int a, b, c;

    printf("Introduz a medida do primeiro lado: ");
    scanf("%d", &a);
    printf("Introduz a medida do segundo lado: ");
    scanf("%d", &b);
    printf("Introduz a medida do terceiro lado: ");
    scanf("%d", &c);

    if (a+b>c && a+c>b && b+c>a){
        if (a==b && b==c){
            printf("Triangulo Equilatero\n");
        } else if (a==b || a==c || b==c){
            printf("Triangulo Isosceles\n");
        } else{
            printf("Triangulo Escaleno\n");
        }
    } else {
        printf("Triangulo inválido\n");
    }

    return 0;
}