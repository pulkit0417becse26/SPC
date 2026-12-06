#include<stdio.h>
int main(){
    int arr[]={1,2,2,3,5,5,6,6,6},occuringno;
    for(int i=0;i<=8;i++){
       int count=1;
       if(i>0 && arr[i]==arr[i-1]){
        continue;
       }
        for(int j=i+1;j<=8;j++){
        if(arr[i]==arr[j]){
            count++;
              
        }
    }
    if(count>1)
    printf("%d occurs %d times\n",arr[i],count);
     
        
}
}
