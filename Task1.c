#include <stdio.h>
int main(){

    int arr[4] = {1,2,3,4};
    int sum[4] = {0};

    for(int i=0; i<4; i++){
        printf("%d ", arr[i]);
    }

    printf("\n");
    
    for(int i=0; i<4; i++){
        sum[i+1] = sum[i] + arr[i];
        printf("%d ",sum[i+1]); 
    }



    return 0;
}