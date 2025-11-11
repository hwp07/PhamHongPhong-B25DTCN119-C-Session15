#include <stdio.h>

int rev(int n) {
    int result = 0;
    while (n != 0) {
        result = result * 10 + n % 10;
        n /= 10;
    }
    return result;
}

int main() {
    int n;
    printf("Nhap so: ");
    scanf("%d", &n);

    printf("So dao nguoc la: %d", rev(n));
    return 0;
}

