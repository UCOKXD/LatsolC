#include <stdio.h>
int main(){
    int A, L=0, Lgenap, Lganjil, L5, PL;
        printf("masukan HP dan Jumlah lantai :...");
        scanf("%d %d",&A,&L);
        for (int i=1; i<=L; i++){
            scanf("%d",&PL);
            if(A<=0){
                continue;
            }
            if (PL % 5==0){
                A=A*1.5;
            }
            else if (PL % 2==0){
                A=A+PL;
            }
            else{
                A=A-PL;
            }
        } if (A>0){
            printf("Alive");
        } else {
            printf("Die");
        }
    return 0;
}