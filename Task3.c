#include <stdio.h>
int main(){

    int arr[] = {1,2,9,7,3,6};
    
    for(int i=0; i<6; i++){
        printf("%d ", arr[i]);
    }

    printf("\n");

   for(int i=0; i<6; i++){
    if((arr[i]%2) == 0){
        arr[i] = 0;
        printf("%d ", arr[i]);
    }
   }
   for(int i=0; i<6; i++){
    if((arr[i]%2) != 0){
        arr[i] = 1;
        printf("%d ", arr[i]);
    }
   }
   
    
    

    
    
    
    
    
    

 
    
    


    return 0;
}