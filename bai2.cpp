#include <stdio.h>
int main() {
    int x, y;
    printf("Nhap so nguyen x: ");
    scanf("%d", &x);
    printf("Nhap so nguyen y: ");
    scanf("%d", &y);
    printf("\nCac phep toan so hoc:\n");
    printf("Tong: %d + %d = %d\n", x, y, x + y);
    printf("Hieu: %d - %d = %d\n", x, y, x - y);
    printf("Tich: %d * %d = %d\n", x, y, x * y);
    if (y != 0) {
        printf("Thuong: %d / %d = %d\n", x, y, x / y);
        printf("Phan du: %d %% %d = %d\n", x, y, x % y);
    } else {
        printf("Khong the chia cho 0\n");
    }
    printf("\nCac phep so sanh:\n");
    printf("%d > %d : %s\n", x, y, (x > y)  ?"True" : "False");
    printf("%d < %d : %s\n", x, y, (x < y)  ?"True" : "False");
    printf("%d == %d : %s\n", x, y, (x == y)  ?"True" : "False");
    return 0;
}
