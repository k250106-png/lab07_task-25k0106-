#include<stdio.h>
int main(){
    int arr[20];
    int n;
    int value;
    printf("enter number of elements:");
    scanf("%d",&n);
    for(int i = 0 ;i<n ; i++){
        printf("enter number %d:",i+1);
        scanf("%d",&arr[i]);
    }
    printf("enter the value to delete:");
    scanf("%d",&value);
    for(int i=0 ;i<n ;i++){
        if(arr[i] == value){
            for(int j=i+1; j<n ;j++){
                arr[j-1] = arr[j];
            }
            n--;
            i--;
        }
    }
    printf("the array after deletion is: ");
    printf("\n");
    printf("|");
    for(int i=0 ;i<n ;i++){
        printf("%d | ",arr[i]);
    }
    return 0;
}