#include<stdio.h>
int main(){
 int arr[]={2,3,1,0,5,4};
 int n=sizeof(arr)/sizeof(arr[0]);
 for(int i=0;i<n;i++){
     for (int j=0;j<n-1-i;j++){
         if(arr[j]>arr[j+1]){
             int temp=arr[j];
             arr[j]=arr[j+1];
             arr[j+1]=temp;
         }
         
     }
     
 }
 for(int i=0;i<n;i++){
     printf("%d ",arr[i]);
 }
}
