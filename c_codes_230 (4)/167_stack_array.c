/* File 167: stack_array.c
   Level: Advanced
   Generated: Example C program
*/

#include <stdio.h>
#define MAX 9
int main(void){
    int stack[MAX], top=-1;
    stack[++top]=8; stack[++top]=20;
    while(top>=0) printf("%d ", stack[top--]);
    printf("\n");
    return 0;
}
