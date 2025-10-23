#include <stdio.h>
#include <stdlib.h>

int compare(const void *a, const void *b){
    return (*(int *)a - *(int *)b);
}

int main(){
    int N;
    scanf("%d", &N);

    int s = N * 3;
    int num[s];

    for(int i = 0; i < s; i++){
        scanf("%d", &num[i]);
    }

    qsort(num, s, sizeof(int), compare);

    int maximumWeakestStrength = num[N];
  
    printf("%d\n", maximumWeakestStrength);

    return 0;
}