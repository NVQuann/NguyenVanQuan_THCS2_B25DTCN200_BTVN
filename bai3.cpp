#include <stdio.h>
#include <stdbool.h>
int main(void) {
    int a, b;
    if (scanf("%d %d", &a, &b) != 2) return 0;
    bool bothPositive = (a > 0) && (b > 0);
    bool atLeastOneEven = (a % 2 == 0) || (b % 2 == 0);
    printf("Ca hai so a và b deu lon hon 0: %s\n", bothPositive ? "true" : "false");
    printf("It nhat mot so la so chan: %s\n", atLeastOneEven ? "true" : "false");
    return 0;
}

