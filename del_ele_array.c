// delete element at a given position
#include <stdio.h>

int main() {
    int pos, el, len, i, index, ele;
    printf("Enter position: ");
    scanf("%d", &pos);
     printf("Enter element: ");
   scanf("%d", &el);
    printf("Enter length: ");
    scanf("%d", &len);
    int arr[len];
    printf("Enter array element: ");
    for(i = 0; i < len; i++) {
        scanf("%d", &arr[i]);
    }
    for(i = 0; i < len; i++) {
        if(i == pos) {
            // arr[i] = arr[i+1];
            index = i;
        }
    }
    for(i = index; i < len; i++) {
        arr[i] = arr[i+1];
    }
    for(i = 0; i < len; i++) {
        if(arr[i] == el) {
            // arr[i] = arr[i+1];
            ele = i;
        }
    }
    for(i = ele; i < len; i++) {
        arr[i] = arr[i+1];
    }
    for(i = 0; i < len; i++) {
        printf("%d ", arr[i]);
    }
    
    return 0;
}