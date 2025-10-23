#include <stdio.h>

int main(){
    int N, V[1000];
    int T;
    int A, B;
    scanf("%d", &N); getchar();
    for(int i = 0; i<N; i++)
    {
        scanf("%d", &V[i]);
        getchar();
    }
    
    scanf("%d", &T);
    getchar();
    for(int i = 1; i <= T; i++)
    {
        scanf("%d%d", &A, &B);
        getchar();
        int total = 0;
        for(int z = A - 1; z < B; z++)
        {
            total += V[z];
        }
        printf("Case #%d: %d\n", i, total);    
     }
    
    return 0;

}