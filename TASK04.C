#include<stdio.h>
int main(){
    int n=6;
    int arr[n] = {1,2,3,4,5,6};
    for(int i=0;i<n/2;i++){
        int firstValue = arr[i];
        int secondValue = arr[n-i-1] ;
        arr[n-i-1] = firstValue ;
        arr[i] = secondValue ;
    }
    printf("the reverse array is:");
    printf("\n");
    printf("|");
    for(int i=0;i<n;i++){
        printf("%d |",arr[i]);
    }
    return 0;
}