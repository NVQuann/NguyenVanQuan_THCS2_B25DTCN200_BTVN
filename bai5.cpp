#include <stdio.h>
#include <string.h>
int main() {
    char str[100];
    printf("Nhap vao mot chuoi ky tu: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = 0;
    printf("Ðo dai cua chuoi: %lu\n", strlen(str));
    int result = strcmp(str, "hello");
    if (result == 0) {
        printf("Chuoi nhap vao giong voi 'hello'.\n");
    } else {
        printf("Chuoi nhap vao khac voi 'hello'.\n");
    }

    return 0;
}
