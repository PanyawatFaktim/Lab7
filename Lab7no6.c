#include <stdio.h>

int main() {
    int M,N,i,j;
    int A[20][20];
    int num = 100;
    scanf("%d %d",&M,&N);
    if(M > 2 && M < 20 && N > 2 && N < 20){
        for(i=0;i<M;i++){
            for(j=0;j<N;j++){
                A[i][j] = num;
                num++;
            }
        }
        for(i=0;i<M;i++){
            for(j=0;j<N;j++){
                printf("%d ",A[i][j]);
            }
            printf("\n");
        }
    }
    return 0;
}
