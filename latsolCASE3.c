#include <stdio.h>

int main(){
    float P1, P2;
    do {
        printf("masukan jarak dari titik awal ke titik pertama dan jarak dari titik pertama ke titik kedua (dipisahkan dengan spasi): ");
        scanf("%f %f", &P1, &P2);
        if (P1 < 1 || P2 > 500) {
            printf("\n-Input tidak valid!-\nPastikan input pertama tidak kurang dari 1 km\nDan input kedua tidak lebih dari 500 km\n\n");
        }
    }while (P1 < 1 || P2 > 500);
    printf("Total jarak yang ditempuh: %f km",(P1 + P2)*2);

    return 0;
}

