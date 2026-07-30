// selection sort
#include <stdio.h>

int main() {
   int n,i,j, mindex;
   printf("Enter length: ");
   scanf("%d", &n);
   int a[n];
   printf("Enter array elements: ");
   for(i = 0; i < n; i++){
       scanf("%d", &a[i]);
   }
   for(i = 0; i < n-1; i++) {
       mindex = i;
       for(j = i+1; j < n; j++) {
           if(a[j] > a[mindex]) {
               mindex = j;
           }
       }
       int t = a[i];
       a[i] = a[mindex];
       a[mindex] = t;
   }
   for(i = 0; i < n; i++) {
       printf("%d\t", a[i]);
   }

    return 0;
}