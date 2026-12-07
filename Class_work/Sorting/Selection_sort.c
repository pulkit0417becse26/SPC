#include<stdio.h>
int main(){
    int arr[]={2,3,1,0,5,4};
   
    int n=sizeof(arr)/sizeof(arr[0]);
    //selection sort
    for(int i=0;i<n-1;i++){
         int min=arr[i];
         int minidx=i;
        for(int j=i;j<n;j++){
            if(arr[j]<min){
                min=arr[j];
                minidx=j;
            }
        }
        int temp=arr[i];
        arr[i]=arr[minidx];
        arr[minidx]=temp;
    }
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
}
