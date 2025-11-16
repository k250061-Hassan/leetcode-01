#include <stdio.h>
int main(){

    int n=8;
    int arr[8] = {1,1,1,1,2,2,2,2};

    for(int i=0; i<n; i++){
        printf("%d ", arr[i]);
    }

    printf("\n");

    int subarr1[4] = {0};
    int subarr2[4] = {0};

    for(int i=0; i<4; i++){
        subarr1[i] = arr[i];
        subarr2[i] = arr[n/2];
        n+=2;
       
    }
   
    for(int i=0; i<4; i++){
        printf("%d ", subarr1[i]);
        printf("%d ", subarr2[i]);
    }




    return 0;
}