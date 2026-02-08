#include <stdio.h>
int main() {
    char letter;
    printf("Enter a letter:");
    scanf("%c",&letter);
    if (letter>=65 && letter<=90) {
        printf("Uppercase",letter);
    }
    else if (letter>=97&& letter<=122) {
        printf("Lowercase",letter);
    }
    else {
        printf("Not a Letter");
    }
    return 0;
}