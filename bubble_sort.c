// Online C compiler to run C program online
#include <stdio.h>

void bubble_sort(int arr[], int n) {
    for(int i = 0; i < n-1; i++) {
        int swapped = 0;
        for(int j = 0; j < n-i-1; j++) {
            if(arr[j] > arr[j+1]) {
            int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
                swapped = 1;
            }
        }
        if(!swapped){
            break;
        }
    }
}

void print_array(int arr[], int n) {
    for(int i = 0; i < n-1; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int n;
    printf("Enter length of array: ");
    scanf("%d", &n);
    int array[n];
    printf("Enter array elemenst: ");
    for(int i = 0; i < n-1; i++){
        scanf("%d", &array[i]);
    }
    
    printf("Original array: ");
    print_array(array, n);
    
    bubble_sort(array, n);
    
    printf("Sorted array: ");
    print_array(array, n);
    

    return 0;
}
