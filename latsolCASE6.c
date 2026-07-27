#include <stdio.h>
int main(){
    int N, P,j=0;
   
        printf("Masukan jumlah pohon: ");
        scanf("%d", &N);
        for(int i = 1; i <= N; i++){
            scanf("%d", &P);
            if(P >= 676){
                j++;
            }
        }
        printf("Jumlah pohon yang tingginya lebih dari 676 cm adalah: %d", j);
    return 0;
}