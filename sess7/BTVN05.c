#include <stdio.h>

int main() {
    int n, tam, soChuSo = 0;
    int total = 0;

    printf("Nhap vao mot so nguyen: ");
    scanf("%d", &n);

    tam = n;

    while (tam != 0) {
        soChuSo++;
        tam /= 10;
    }

    tam = n; 
    while (tam != 0) {
        int chuSo = tam % 10;
        int mu = 1;

       int i;
        for (i = 0; i < soChuSo; i++) {
            mu *= chuSo;
        }

        total += mu;
        tam /= 10;
    }

   
    if (total == n)
        printf("%d la so Armstrong.\n", n);
    else
        printf("%d khong phai la so Armstrong.\n", n);

    return 0;
}

