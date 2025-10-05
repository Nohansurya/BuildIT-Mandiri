#include <stdio.h>

int main(){
    int N, sum, spasi;
    scanf("%d", &N);
    sum = 1;
    spasi = N-2;
    
    for (int i = 0; i < N; i++){
        for (int k = 0; k<spasi; k++){
            printf(" ");
        }
        if (i != N-1){
            for(int j = 0; j<sum; j++){
                printf("*");
            }
        }
        else{
            for(int m = 0; m < sum/2-1; m++){
                printf(" ");
            }
            printf("*");
        }
        
        sum = sum + 2;
        spasi = spasi - 1;
        printf("\n");
    }
    return 0;
}