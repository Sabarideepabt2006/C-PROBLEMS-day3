#include<stdio.h>
int main() {
    int Number;
    printf("Enter a number: ");
    scanf("%d",&Number);
    if (Number%11==0) {
        printf("Divisible by 11");
    }
    else {
        printf("Not divisible by 11");
    }
    return 0;
}