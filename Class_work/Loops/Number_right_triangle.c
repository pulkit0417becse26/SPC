#include<stdio.h>
int main(){
    int count =0;
    for(int i=1;i<=5;i++){
        for(int j=1;j<=i;j++){
            printf("%d",++count);
            if(j!=i){
                printf(" ");
            }
        }
        printf("\n");
    }
}
