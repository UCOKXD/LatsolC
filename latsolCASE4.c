#include <stdio.h>
int main(){
    int a, b ,c;
    b = 35000;
    c = 60000;
    do{
        printf("Masukan hari: ");
        scanf("%d", &a);
        if (a < 1 || a > 7){
            printf("\n-Input tidak valid!-\nPastikan input hari tidak kurang dari 1 dan tidak lebih dari 7\n\n");
        }
    }while(a < 1 || a > 7);
    if (a == 1 || a == 2 || a == 3 || a == 4 || a == 5){
        printf("Rp %d", b);
                         } else {
                                printf("Rp %d", c);
                                                         }
    return 0;
}