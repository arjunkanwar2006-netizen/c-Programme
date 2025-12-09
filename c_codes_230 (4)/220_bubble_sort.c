/* File 220: bubble_sort.c
   Level: Advanced
   Generated: Example C program
*/

#include <stdio.h>
void bubble(int a[], int n){
    for(int i=0;i<n-1;i++) for(int j=0;j<n-i-1;j++)
        if(a[j]>a[j+1]){ int t=a[j]; a[j]=a[j+1]; a[j+1]=t; }
}
int main(void){
    int a[] = {6,2,9,1,3}, n=5;
    bubble(a,n);
    for(int i=0;i<n;i++) printf("%d ", a[i]); printf("\n");
    return 0;
}
