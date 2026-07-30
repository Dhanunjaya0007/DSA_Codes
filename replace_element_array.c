// add element at given position
#include <stdio.h>

int main() {
   int el, pos, len, i;
   printf("Enter position: ");
   scanf("%d", &pos);
   printf("Enter element: ");
   scanf("%d", &el);
   printf("Enter length: ");
   scanf("%d", &len);
   int arr[len];
   printf("Enter array elements: ");
   for(i = 0; i < len; i++) {
       scanf("%d", &arr[i]);
   }
  for(i = 0; i < len; i++) {
      printf("%d ", arr[i]);
  }
  printf("\n");
   for(i = 0; i < len; i++) {
       if(i == pos) {
        //   arr[i+1] = arr[i];
           arr[i] = el;
       }
       printf("%d ", arr[i]);
   }
   
   
   
    return 0;
}