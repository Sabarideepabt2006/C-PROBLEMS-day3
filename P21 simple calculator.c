#include<stdio.h>
int main() {
    printf("Addition(+)\n");
    printf("Subtraction(-)\n");
    printf("Multiplication(*)\n");
    printf("Division(/)\n");
    char operation;
    scanf("%c",&operation);
    float a,b;
    scanf("%f%f",&a,&b);
    switch (operation) {
        case '+':
            printf("Result:%f+%f=%f",a,b,a+b);
            break;
        case '-':
            printf("Result:%f-%f=%f",a,b,a-b);
            break;
        case '*':
            printf("Result:%f*%f=%f",a,b,a*b);
            break;
        case '/':
            printf("Result:%f/%f=%f",a,b,a/b);
            break;
        default:
            printf("-");
    }
    return 0;
}