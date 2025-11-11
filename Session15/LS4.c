#include <stdio.h>

int array(int arr[], int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }
    return sum;
}

int main() {
    int size, arr[100];

    printf("Nhap kich thuoc mang: ");
    scanf("%d", &size);

    for (int i = 0; i < size; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    printf("Tong cac phan tu mang: %d", array(arr, size));

    return 0;
}

