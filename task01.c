#include <stdio.h>
int main()
{
    int n = 7;
    int arr[n];
    printf("ENTER TEMPERATURE OF SEVEN DAYS:\n");
    for (int i = 0; i < n; i++)
    {
        printf("ENTER TEMP OF DAY %d:", i + 1);
        scanf("%d", &arr[i]);
    }
    printf("|");
    for (int i = 0; i < n; i++)
    {
        printf("%d | ", arr[i]);
    }
    int maximum = arr[0] ;
    int minimum = arr[0] ;
    for(int i=0 ; i<n ; i++){
        if (arr[i] > maximum)
        {
             maximum = arr[i];
        }
        if (arr[i] < minimum)
        {
             minimum = arr[i];
        }
    }
    printf("\n");
    printf("THE HOTTEST DAY IS %d \n", maximum);
    printf("THE COLDEST DAY IS %d ", minimum);
        return 0;
    }
