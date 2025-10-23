#include<stdio.h>
int main(){
    int arr[5]={1,2,3,4,5};
    int n=5;
    int temp = arr[n-1];
    for(int i = n-1 ; i>0 ;i--){
        arr[i] = arr[i-1] ;
    }
    arr[0] = temp ;
    printf("|");
    for(int i =0 ; i<n ; i++){
        printf("%d|",arr[i]);
    }
    printf("\nlook first position change it position while rest are at their");
    return 0;
}