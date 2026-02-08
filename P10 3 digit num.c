#include<stdio.h>
int main() {
    int num;
    printf("Enter a number");
    scanf("%d",&num);
    if (num>=100&&num<=999) {
        printf("Three-Digit Number");
    }
    else {
        printf("not a three digit number");
    }
    return 0;
}