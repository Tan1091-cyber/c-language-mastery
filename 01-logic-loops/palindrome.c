#include <stdio.h>
#include <stdlib.h>
int reversed = 0 ;
int isPalindrome(int num){
    int orignalNumber = num ;
    while(num != 0){
        reversed = reversed * 10 + num % 10 ;
        num = num / 10 ;
    }
    printf("The reversed number is %d\n", reversed);
    if (reversed ==  orignalNumber){
        return 1;
    }
    else{
        return 0 ;
    } }
    int main(){
        int number ;
        printf("Enter a number to check whether it is palindrome or not :");
        scanf("%d", &number);
        if(isPalindrome(number)){
            printf("%d is a palindrome number \n", number);
        }
        else{
            printf("%d is not a palindrome number \n" , number);
        }
        return 0 ;
    }
