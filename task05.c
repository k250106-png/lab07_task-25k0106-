#include<stdio.h>
int main(){
    int sensor1[5]={1,2,3,4,5};
    int sensor2[5]={6,7,8,9,10};
    int merged[10];
    int i , j ;
    for( i=0 ;i<5;i++){
        merged[i]=sensor1[i] ;
    }
    for( j=0 ;j<5;j++){
        merged[i+j]=sensor2[j];
    }
    printf("the merged array is :\n");
    printf("|");
    for( i=0 ; i<10 ; i++){
        printf("%d|",merged[i]);
    }
    return 0;
}