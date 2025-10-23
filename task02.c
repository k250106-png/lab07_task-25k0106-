#include<stdio.h>
int main(){
    int n =24;
    float sum = 0.0 ;
    float arr[n];
    printf("enter the power usage of the days in watts:\n");
    for(int i=0 ;i<n ; i++){
        printf("enter for day %d(in watts):",i+1);
        scanf("%f",&arr[i]);
    }
    printf("\n");
    printf("|");
        for(int i=0 ;i<n ; i++){
        printf("%.2f |",arr[i]);
        sum += arr[i];
    }
    printf("\n");
    printf("the sum is: %.2f\n",sum);
    printf("the average daily usage is: %.2f",sum/24);
    return 0 ;
}