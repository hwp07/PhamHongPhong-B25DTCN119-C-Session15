#include <stdio.h>

void phanTuXuatHienNhieuNhat(int arr[], int n) {
    int maxCount = 0;
    int maxValue = arr[0];

    for (int i = 0; i < n; i++) {
        int count = 1;

        for (int j = i + 1; j < n; j++) {
            if (arr[j] == arr[i]) {
                count++;
            }
        }

        if (count > maxCount) {
            maxCount = count;
            maxValue = arr[i];
        }
    }

    printf("\nPhan tu xuat hien nhieu nhat la: %d", maxValue);
    printf("\nSo lan xuat hien: %d\n", maxCount);
}

int main() {
    int n, arr[100];

    printf("Nhap kich thuoc mang: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    phanTuXuatHienNhieuNhat(arr, n);

    return 0;
}

