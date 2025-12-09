/* File 163: selection_sort.c
   Level: Advanced
   Generated: Example C program
*/

#include <stdio.h>
void selection(int a[], int n){
    for(int i=0;i<n-1;i++){
        int min=i;
        for(int j=i+1;j<n;j++) if(a[j]<a[min]) min=j;
        int t=a[i]; a[i]=a[min]; a[min]=t;
    }
}
int main(void){
    int a[]={64,25,12,22,11},n=5; selection(a,n);
    for(int i=0;i<n;i++) printf("%d ", a[i]); printf("\n");
    return 0;
}
