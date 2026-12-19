#include <stdio.h>
int main(){
    int i, sum = 0 , x = 0 ;
    printf("Enter a number to check whether it is armstrong or not :");
    scanf("%d", &i); x = i ;
    while(i > 0){
        sum = sum +  (i % 10) * (i % 10) * (i % 10);
        i = i/10 ;
    }
    if (sum == x){
        printf("%d is a armstrong number \n", x);
    }
    else{
        printf("%d is not a armstrong number \n", x);
    }
    return 0 ;    
}