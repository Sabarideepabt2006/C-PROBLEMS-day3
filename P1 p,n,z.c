#include <stdio.h>
int main() {
    int a;
    scanf("%d",&a);
    if (a<0) {
        printf("NEGATIVE NUMBER");
    }
    else if (a>0) {
        printf("POSITIVE NUMBER");
    }
    else {
        printf("ZERO");
    }
    return 0;
}