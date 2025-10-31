#include<stdio.h>

int main(){
	int n, result = 0, copy_n;
	printf("Nhap vao so nguyen n: ");
	scanf("%d", &n);
	
	copy_n = n;
	while(copy_n != 0){
		result = result * 10 + (copy_n % 10);
		copy_n /= 10;
	}
	
	if(result == n){
		printf("Day la chu so doi xung ");
	}else{
		printf("Day khong phai la so doi xung");
}
	return 0;
}
