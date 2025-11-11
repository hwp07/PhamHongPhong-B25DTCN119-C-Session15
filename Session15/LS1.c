#include <stdio.h>

int kq(int num1, int num2) {
    int result = num1 - num2;
    return result;
}

int main() {
    int num1, num2;

    printf("Nhap so thu nhat: ");
    scanf("%d", &num1);
    printf("Nhap so thu hai: ");
    scanf("%d", &num2);

    printf("Hieu hai so: %d", kq(num1,num2));

    return 0;
}

