 #include<stdio.h>
    int main(){
        int n,sum=0,secondsum=0;
        scanf("%d",&n);
        int arr[n][n];
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                scanf("%d",&arr[i][j]);
            }
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(i==j){
                    sum=sum+arr[i][j];
                }
                if(i+j==n-1){
                    secondsum+=arr[i][j];
                }
            }
        }
        printf("Primary Diagonal elements sum = %d\n",sum);
        printf("Secondary Diagonal elements sum = %d",secondsum);
    }
