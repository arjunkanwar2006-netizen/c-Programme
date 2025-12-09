/* File 215: factorial_iterative.c
   Level: Advanced
   Generated: Example C program
*/

#include <stdio.h>
long long fact(int n) {
    long long r=1;
    for (int i=2;i<=n;i++) r*=i;
    return r;
}
int main(void) {
    printf("fact(6)=%lld\n", fact(6));
    return 0;
}
