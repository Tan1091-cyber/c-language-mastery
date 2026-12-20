#include <stdio.h>
#include <math.h>
int main(){
    int i, sum = 0, digits = 0 , temp ;
    printf("Enter a number to check whether a number is a armstrong number or not :");
    scanf("%d", &i);
    if( i < 0){
        printf("%d is not a armstrong number \n", i);
        return 0 ;
    }
    for(temp = i; temp > 0; temp = temp/10){ //total digits count karo
        digits++;
    }
    for(temp = i ; temp > 0 ; temp = temp/10){
        int d = temp % 10 ;
        sum += (int)round(pow(d,digits));
    }
    if(sum == i){
        printf("%d is a armstrong number \n", i);
    }
    else{
        printf("%d is not a armstrong number \n", i);
    }
    return 0 ;

      
}