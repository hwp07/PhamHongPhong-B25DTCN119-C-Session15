#include <stdio.h>

int linearSearch(int arr[], int size, int find){
    for(int i = 0; i < size; i++){
        if(find == arr[i]){
            return i;  // tr? v? v? trí n?u tìm th?y
        }
    }
    return -1; // n?u không tìm th?y
}

int main(){
    int find;
    int arr[5] = {5,6,7,8,9};
    
    printf("Nhap phan tu can tim: ");
    scanf("%d",&find);
    
    int pos = linearSearch(arr, 5, find);
    if(pos != -1){
        printf("So can tim o vi tri %d\n", pos);
    } else {
        printf("-1\n");
    }
    return 0;
}

