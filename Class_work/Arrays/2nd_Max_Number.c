#include<stdio.h>
int main(){
    int arr[]={1,6,3,4,5};
    int max=arr[0];
    int secondmax=0; 
    for(int i=0;i<sizeof(arr)/4;i++){
        if(arr[i]>max){
            secondmax=max;
            max=arr[i];
        }
        
    }
    printf("%d",max);

}
