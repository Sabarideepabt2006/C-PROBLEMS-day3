#include<stdio.h>
int main() {
    int a;
    scanf("%d",&a);

    if (a%3==0&&a%7==0) {
        printf("Multiple of both 3 and 7");
    }
    else if(a%3==0) {
        printf("Multiple of 3");
    }
    else if(a%7==0) {
        printf("Multiple of 7");
    }
    else {
        printf("Not multiple of 3 and 7");
    }
    return 0;
}