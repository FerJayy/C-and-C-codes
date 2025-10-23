#include <stdio.h>

int main()
{
    int t;
    scanf("%d",&t);
    for (int i = 0; i < t; i++)
    {
        int n;
        scanf("%d",&n);
        int max=-100001;
        int max2=-100001;
        int arr[100001]={0};
        for (int j = 0; j < n; j++)
        {
            scanf("%d",&arr[j]);

            if(j<1){
                continue;
            }else if(j==1){
                if (arr[0] > arr[1]){
                    max = arr[0];
                    max2 = arr[1];
                }else{
                    max = arr[1];
                    max2 = arr[0];
                }
            }else{
                if(arr[j]>max){
                    max2=max;
                    max=arr[j];
                }else if(arr[j]==max){
                    max2=max;
                }else if(arr[j]>max2){
                    max2=arr[j];
                }
            }
        }
        printf("Case #%d: %d\n",i+1,max+max2);
    }
    
}