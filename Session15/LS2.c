#include<stdio.h>

int sum(int n){
	int result = 0;
	while(n > 0){
		result += n % 10;
		n = n / 10;
	}
	return result; 
}

int main(){
	int n;
	printf("Nhap so: ");
	scanf("%d",&n);
	
	printf("Tong cac chu so: %d",sum(n));
	return 0;
}
