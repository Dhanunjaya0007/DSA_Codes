// Replace element with a given value at all occurrence
#include <stdio.h>

int main() {
   int len, i, val, el;
   printf("Enter a value: ");
   scanf("%d", &val);
   printf("Enter a element: ");
   scanf("%d", &el);
   printf("Enter lenght: ");
   scanf("%d", &len);
   int arr[len];
   printf("Enter array elements: ");
   for(i = 0; i < len; i++) {
       scanf("%d", &arr[i]);
    //   printf("%d ", arr[i]);
   }
   for(i = 0; i < len; i++) {
       printf("%d ", arr[i]);
   }
   printf("\n");
   for(i = 0; i < len; i++) {
       if(arr[i] == el) {
           arr[i] = val;
       }
       printf("%d ", arr[i]);
   }

    return 0;
}