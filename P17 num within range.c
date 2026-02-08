#include <stdio.h>
int main () {
    int number;
    scanf("%d",&number);
    if (number>=10&&number<=20) {
        printf("Number within a range");
    }
    else {
        printf("Not within a range");
    }
    return 0;
}