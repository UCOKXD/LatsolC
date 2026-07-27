#include <stdio.h>
int main(){
    int b;

    do{
    printf("Masukan harga : ");
    scanf("%d", &b);
    if (b < 1 || b > 1000000){
        printf("\n-Input tidak valid!-\nPastikan input harga tidak kurang dari 1 dan tidak lebih dari 1000000\n\n");}
    }while(b < 1 || b > 1000000);
    int diskon1, diskon2;
    diskon1 = 10;
    diskon2 = 20;

    if (b < 50000){
        printf("Tidak ada diskon");
    }else if(b >= 50000 && b < 100000){
        printf("%d", b - (b * diskon1 / 100) );
    }else if(b >= 100000){
        printf("%d", b - (b * diskon2 / 100) );
    }
    return 0;
}