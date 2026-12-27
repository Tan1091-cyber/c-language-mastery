#include<stdio.h>
int setBits(unsigned int n){ //unsigned liya taaki negative number na naye
    int count = 0 ;
    while(n > 0){
        int bit = n & 1 ; //last bit check karo(0 ya 1)
        if(bit == 1){
            count++ ;
        }
        n = n >> 1 ; //last bit hatao right shift karke
    }
    return count ;
}
int main(){
    unsigned int n ;
    printf("Enter a non - negative number:");
    scanf("%u",&n);
    printf("Total set bits = %d\n", setBits(n));
    return 0 ;
}