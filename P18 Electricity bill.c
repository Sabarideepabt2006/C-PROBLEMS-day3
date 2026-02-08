#include<stdio.h>
int main() {
    int units;
    scanf("%d",&units);
    if (units>=100 && units<=200) {
        printf("Bill amount:Rs.600");
    }
    else {
        printf("-");
    }
    return 0;
}