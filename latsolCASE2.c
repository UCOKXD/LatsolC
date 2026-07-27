#include <stdio.h>
 int main(){
    int A, B, C;

    do {
        printf("Masukan Nilai A, B, dan C (dipisahkan dengan spasi): ");
        scanf("%d %d %d", &A, &B, &C);
        if (A < 0 || A > 100 || B < 0 || B > 100 || C < 0 || C > 100) {
            printf("\n-Input tidak valid!-\nPastikan input pertama, kedua, dan ketiga tidak lebih dari 100 atau kurang dari 0\n\n");
        }
    }while (A < 0 || A > 100 || B < 0 || B > 100 || C < 0 || C > 100);

    printf("Nilai rata-rata dari A, B, dan C adalah: %f", (A + B + C) / 3.0);
  return 0;
 }