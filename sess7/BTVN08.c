#include<stdio.h>

int main(){
	int n, x;
	int count = 0;
	printf("Nhap vao so n va x ");
	scanf("%d %d", &n, &x);
	while(n > 0){
		int tmp = n % 10;
		if(x == tmp){
			count ++;
		}
		n /= 10;
	}
	printf("Chu so %d xuat hien %d", x, count);
	
	return 0;
	
}



