#include <stdio.h>
int main() {
    int counter = 0; 
    counter++;
    printf("Gia tri cua counter sau khi tang: %d\n", counter);
    counter++;
    printf("Gia tri cua counter sau khi tang lan nua: %d\n", counter);
    counter--;
    printf("Gia tri cua counter sau khi giam: %d\n", counter);
    counter--;
    printf("Gia tri cua counter sau khi giam lan nua: %d\n", counter);
    return 0;
}


