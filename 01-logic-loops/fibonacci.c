#include<stdio.h>
int main(){
    long long n, a = 0, b = 1, c, i;
    printf("Enter the number of terms in the Fibonacci series:");
    scanf("%lld", &n);
    if(n <= 0){
        printf("Enter a positive integer \n");
        return 0;
    }
    for(i = 1; i < n ; i++){
        c = a + b;
        a = b;
        b = c;
    }
    
        printf("The %lldth term in the Fibonacci series is %lld\n", n, a);
    
    return 0 ;
}