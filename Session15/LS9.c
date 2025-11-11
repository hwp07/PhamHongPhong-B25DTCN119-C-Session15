#include <stdio.h>

int indexOne(int arr[], int n) {
    int count[100];
    int i, j;

    for (i = 0; i < n; i++) {
        count[i] = 0;
        for (j = 0; j < n; j++) {
            if (arr[i] == arr[j]) {
                count[i]++;
            }
        }
    }

    printf("\nMang tan suat: ");
    for (i = 0; i < n; i++) {
        printf("%d", count[i]);
        if (i < n - 1) printf(", ");
    }
    printf("\n");

    int min = count[0];
    int result = arr[0];

    for (i = 1; i < n; i++) {
        if (count[i] < min) {
            min = count[i];
            result = arr[i];
        }
    }

    return result;
}

int main() {
    int i, n;
    int arr[100];

    printf("Nhap so luong phan tu cua mang: ");
    scanf("%d", &n);

    printf("\nNhap gia tri cho tung phan tu:\n");
    for (i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    printf("\nMang vua nhap: ");
    for (i = 0; i < n; i++) {
        printf("%d", arr[i]);
        if (i < n - 1) printf(", ");
    }
    printf("\n");

    int result = indexOne(arr, n);
    printf("\nPhan tu xuat hien it nhat la: %d\n", result);

    return 0;
}
