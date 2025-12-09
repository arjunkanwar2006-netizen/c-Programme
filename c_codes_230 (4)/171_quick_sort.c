/* File 171: quick_sort.c
   Level: Advanced
   Generated: Example C program
*/

#include <stdio.h>
void swap(int *a,int *b){int t=*a;*a=*b;*b=t;}
int partition(int a[],int l,int r){int pivot=a[r],i=l-1; for(int j=l;j<r;j++) if(a[j]<=pivot) swap(&a[++i], &a[j]); swap(&a[i+1], &a[r]); return i+1;}
void quick(int a[],int l,int r){ if(l<r){int p=partition(a,l,r); quick(a,l,p-1); quick(a,p+1,r);} }
int main(void){ int a[]={2,7,8,9,1,6}, n=6; quick(a,0,n-1); for(int i=0;i<n;i++) printf("%d ", a[i]); printf("\n"); return 0; }
