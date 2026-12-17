#include <stdio.h>
int  gcd(int a, int b){
    if(b == 0){
        return a ;
    }
    else{
        return gcd (b, a%b);
    }
}
int main(){
    printf("%d\n", gcd(12,4));
    printf("%d\n", gcd(18,12));
    printf("%d\n", gcd(12,18));
    printf("Lcm %d\n ", (12*18)/gcd(12,18));
    return 0 ;
    }
