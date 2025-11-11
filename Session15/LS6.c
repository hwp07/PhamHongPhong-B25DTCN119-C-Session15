#include <stdio.h>

void bubbleSort(int arr[],int n) {
	for(int i = 0;i < n - 1;i++){
		for(int j = 0;j < n - 1 -i;j++){
			if(arr[j] > arr[j + 1]){
				int temp = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = temp;
			}
		}
	}
}

void inMang(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%4d ", arr[i]);
    }
}


int main(){
	int n, arr[100];
	
	printf("Nhap kich thuoc mang: ");
	scanf("%d",&n);
	
	for(int i = 0;i < n;i++){
		printf("arr[%d] = ",i);
		scanf("%d",&arr[i]);
	}
	
	bubbleSort(arr, n);
	
	printf("Mang sau khi xap xep: ");
	
	inMang(arr, n);
	return 0;
}
