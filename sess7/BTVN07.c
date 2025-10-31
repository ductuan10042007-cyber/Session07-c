#include<stdio.h>

int main(){
	int a, b, i;
	printf("Moi ban nhap vao so a, b: ");
	scanf("%d %d", &a, &b);
	for(i = a; i <= b; i++){
		i = i++;
		printf("%d \t", i);
	}
	
	
	
	
	return 0;
}
