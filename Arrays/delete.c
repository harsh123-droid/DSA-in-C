#include<stdio.h>

void delete(int arr[], int *n, int pos){
    for(int i = pos; i < (*n); i++){
        arr[i] = arr[i+1];
    }
    (*n)--;
   
    
}

int main(){
    int n, arr[50], i,pos;
    printf("Enter number of elements:\n");
    scanf("%d", &n);
    printf("Enter elements: \n");
    for(i=0; i<n; i++){
        scanf("%d", &arr[i]);
    }
    printf("Elements in array:\n");
    for(i=0; i<n; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");
    printf("Enter the position: ");
    scanf("%d", &pos);
    if((pos<0) || (pos >= n)){
        printf("Invalid position.\n");
    }
    
    delete(arr, &n, pos);

     printf("Elements in array:\n");
    for(i=0; i<n; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");
}