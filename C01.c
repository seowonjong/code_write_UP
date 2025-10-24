#include<stdio.h>
int main()
{
    int sum = 0;
    int p = 0;
    int arr[20][20]={};
    for(int i=0;i<11;i++){
        for(int j=0;j<10;j++){
            scanf("%d",&arr[i][j]);
        }
    }

    for(int j=0;j<10;j++){
        if(arr[10][j]==1){
            for(int k=9;k>=0;k--){
                sum = arr[k][j]+sum;

                if(arr[k][j]>0){
                    printf("%d crash",j+1);
                    break;

                }
                else if(arr[k][j]<0){
                    printf("%d fall",j+1);
                    break;
                }
            }
            if(sum==0){
                printf("%d safe",j+1);
            }
            sum = 0;
            printf("\n");
        }
    }
    return 0;
}