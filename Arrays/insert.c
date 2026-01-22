#include<stdio.h>

void insert(int arr[], int *n, int pos, int num){
    for(int i = *n; i > pos; i--){
        arr[i] = arr[i-1];
        
        (*n)++;
    }
    arr[pos] = num;
    
}

int main(){
    int n, arr[50], i,pos, num;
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
    printf("Enter element to insert: ");
    scanf("%d", &num);
    
    insert(arr, &n, pos, num);

     printf("Elements in array:\n");
    for(i=0; i<(n-1); i++){
        printf("%d ", arr[i]);
    }
    printf("\n");
}