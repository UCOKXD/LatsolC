#include <stdio.h>

int main(){
    int H, J;
    
    do {
        printf("Masukan harga barang dan jumlahnya (dipisahkan dengan spasi): ");
        scanf("%d %d", &H, &J);
        if(H < 1 || H > 100000 || J < 1 || J > 100){
         printf("\n-Input tidak valid!-\nPastikan input pertama tidak lebih dari 100000\nDan input kedua tidak lebih dari 100\n\n");
        }
    } while(H < 1 || H > 100000 || J < 1 || J > 100);

    printf("total harga nya adalah: %d", H*J);

    return 0;
}