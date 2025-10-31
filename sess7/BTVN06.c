#include<stdio.h>

int main(){
	int n, m;
	printf("Nhap vao so n: ");
	scanf("%d", &n);
	while(n != 0){
		int x = n % 10;
		m = m * 10 + x;
		n /= 10;
	}
	printf("So dao nguoc la: %d", m);
	return 0;
}
