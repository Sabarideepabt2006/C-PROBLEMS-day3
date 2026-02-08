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
            printf("sum:%f+%f=%f",a,b,a+b);
            break;
        case '-':
            printf("sub:%f-%f=%f",a,b,a-b);
            break;
        case '*':
            printf("mul:%f*%f=%f",a,b,a*b);
            break;
        case '/':
            printf("div:%f/%f=%f",a,b,a/b);
            break;
        default:
            printf("-");
    }
    return 0;
}