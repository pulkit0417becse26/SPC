#include<stdio.h>
int main(){
    int arr[]={1,6,3,4,5};
    int max=arr[0];
    int secondmax=arr[0]; 
    for(int i=0;i<sizeof(arr)/4;i++){
        if(arr[i]>max){
            secondmax=max;
            max=arr[i];
        }
        else if(arr[i] > secondmax && arr[i]<max){
            secondmax=arr[i];
        }
        
    }
    printf("%d",secondmax);

}

