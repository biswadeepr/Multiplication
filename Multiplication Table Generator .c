/*
 * Author: Biswadeep Roy 
 */
#include <stdio.h>

int main () {
    unsigned long long int; // Changed from long long int to unsigned long long int
    int i; 

    printf("Please enter your number:");
    scanf("%llu", &n); // %llu (long+long+unsigned) instead of %lld
    for(i = 1; i <= 10; i++) {
        // %llu using for n and (n*1)
    printf("%llu multiplies by %d = %llu\n", n, i, n*i);
    }
    return 0;
}
