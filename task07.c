#include<stdio.h>
int main(){
    int vowels = 0;
    int consonent = 0;
    char arr[100];
    printf("enter a string:");
    fgets(arr,100,stdin);
    for(int i=0 ; arr[i]!='\0' ; i++){
        char ch = arr[i] ;
        if(ch>='A' && ch<='Z'){
            ch = ch + 32;
            arr[i]=ch ;
        }
        if(ch>='a' && ch<='z'){
            if(ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u'){
                vowels++ ;
            }else{
                consonent++ ;
            }
        }
    }
    printf("after modification the char array is:\n");
    for(int i=0 ;arr[i]!='\0' ; i++){
        printf("%c",arr[i]);
    }
    printf("total vowels are: %d\n",vowels);
    printf("total consonents are:.0 %d\n",consonent);
    
    return 0;
}

