#include<stdio.h>

int main(){
    int n;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    int a[n];
    printf("Enter the elements: \n");
    for(int i=0; i<n; i++){
       scanf("%d", &a[i]);
    }
    printf("Elements in array: \n");
    for(int i=0; i<n; i++){
        printf("%d ", a[i]);
    }
    printf("\n");
    return 0;
}