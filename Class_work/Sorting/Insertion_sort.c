
#include<stdio.h>
int main(){
    int arr[]={2,3,1,0,5,4};
    int n=6;
    for(int i=1;i<n;i++){
        int j=i;
    
    while(arr[j-1]>arr[j]){
        int temp=arr[j];
        arr[j]=arr[j-1];
        arr[j-1]=temp;
        j--;
    }
    
}
for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
}
