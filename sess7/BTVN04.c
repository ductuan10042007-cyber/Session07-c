#include<stdio.h>
int main(){
	int m, n, i, j;
	printf("Moi ban nhap vao chieu dai va chieu rong: ");
	if(scanf("%d %d", &m, &n) != 2) return 0;
	if(n <= 0 || m <= 0) return 0;
	for(i = 0 ; i <= m ; i++){
		for(j = 0 ; j <= n ; j++){
		printf("   *");
	}
	printf("\n");
}
	return 0;
}
