#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    int N, Count, Max;
    scanf("%d", &N);
    float percent,Sum,Total;
    int array[N];
    int days[N];

    for (int i = 0; i < N; i++){
        scanf("%d", &array[i]);
    }
    
    Max = array[0];
    for (int i = 0; i<N; i++){
        if (array[i] > Max){
            Max = array[i];
        }
    }
    Count = 0;
    for (int i = 0; i<N; i++){
        if (Max == array[i]){
            days[Count] = i;
            Count += 1;
        }
    }
    Sum = 0;
    for (int i = 0; i<N; i++){
        Sum += array[i];
    }
    Total = Max*Count;
    percent = (Total/Sum)*100;
    printf("Max : ");
    printf("%d", Max);
    printf("\nCount : ");
    printf("%d", Count);
    printf("\ndays : ");
    for (int i = 0; i<Count; i++){
        printf("%d", days[i]+1);
        printf(" ");
    }
    printf("\nPercentage : ");
    printf("%.3f%%", percent);
    return 0;
}
