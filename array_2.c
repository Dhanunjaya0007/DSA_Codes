// sum of lagest and smallest element in an array
#include <stdio.h>

int main() {
   int len;
   printf("Enter the lenght of the array: ");
   scanf("%d", &len);
   
   int arr[len];
   printf("Enter elements of an array: ");
   for(int i = 0; i < len; i++) {
     scanf("%d", &arr[i]);
   }
   
   int max = 0; 
   for(int i = 0; i < len; i++){
           if(arr[i] > max){
               max = arr[i];
           }
       }
       
    int min = 0; 
   for(int i = 0; i < len; i++){
           if(arr[i] < min){
               min = arr[i];
           }
       }   
    printf("Maximum of array: %d\n", max);   
    printf("Minimum of array %d", min);   
    
    return 0;
    
}


// sum of lagest and smallest element in an array
#include <stdio.h>

int main() {
   int len;
   printf("Enter the lenght of the array: ");
   scanf("%d", &len);
   
   int arr[len];
   printf("Enter elements of an array: ");
   for(int i = 0; i < len; i++) {
     scanf("%d", &arr[i]);
   }
   
   int max = 0; 
   for(int i = 0; i < len; i++){
           if(arr[i] > max){
               max = arr[i];
           }
       }
       
    int min = max; 
   for(int i = 0; i < len; i++){
           if(arr[i] < min){
               min = arr[i];
           }
       }   
    printf("Maximum of array: %d\n", max);   
    printf("Minimum of array: %d\n", min);   
    
    int diff = 0;
    diff = max - min;
    printf("Difference of largest and smallest num: %d", diff);
    
    return 0;
    
}


//Delete element
#include <stdio.h>

int main() {
    int len;
   printf("Enter the lenght of the array: ");
   scanf("%d", &len);
   
   int arr[len];
   printf("Enter elements of an array: ");
   for(int i = 0; i < len; i++) {
     scanf("%d", &arr[i]);
   }
   
   int key, i, index = 0;
   printf("Enter value to delete: ");
   scanf("%d", &key);
   for(i = 0; i < len; i++) {
       if(key == arr[i]) {
          //arr[i] = arr[i+1];
           index = i;
           break;
       }
    }
    for(int j = index; j < len; j++) {
        arr[j] = arr[j+1]; 
    }
   for(i = 0; i < len-1; i++) {
       printf("%d ", arr[i]);
   }

    return 0;
}


// Online C compiler to run C program online
#include <stdio.h>

int main() {
   int len;
   printf("Enter the lenght of the array: ");
   scanf("%d", &len);
   
   int arr[len];
   printf("Enter elements of an array: ");
   for(int i = 0; i < len; i++) {
     scanf("%d", &arr[i]);
   }
   
   int i, arr2;
   for(i = 0; i < len; i++){
       if(arr[i] == 0) {
           arr2[] = 
       }
   }
   

    return 0;
}

// Online C compiler to run C program online
#include <stdio.h>

int main() {
   int len;
   printf("Enter the lenght of the array: ");
   scanf("%d", &len);
   
   int arr[10];
   printf("Enter elements of an array: ");
   for(int i = 0; i < len; i++) {
     scanf("%d", &arr[i]);
   }
   
   int i, arr2[10], j = 0;
   for(i = 0; i < len; i++){
       if(arr[i] != 0) {
           arr2[j++] = arr[i]; 
       }
   }
   
   while(arr2[len] < len) {
       arr2[j++] == 0;
   }
   
   for(i = 0; i < len; i++){
       printf("Array: %d", arr2[i]);
   }

    return 0;
}


// sum of array elements using functions
#include <stdio.h>

int add_ele(int arr[], int len);

int main() {
    int len, i;
    printf("Enter length: ");
    scanf("%d", &len);
    int arr[len];
    printf("Enter elements: ");
    for(i = 0; i < len; i++) {
        scanf("%d", &arr[i]);
    }
    add_ele(arr, len);
    return 0;
}

int add_ele(int arr[], int len) {
    int sum = 0, i;
    for(i = 0; i < len; i++) {
        sum += arr[i]; 
    }
    printf("sum of array elements: %d", sum);
}


// count even numbers using function
#include <stdio.h>

int count_arr(int arr[], int len);

int main() {
    int len, i;
    printf("Enter length: ");
    scanf("%d", &len);
    int arr[len];
    printf("Enter elements: ");
    for(i = 0; i < len; i++) {
        scanf("%d", &arr[i]);
    }
    count_arr(arr, len);

    return 0;
}

int count_arr(int arr[], int len) {
    int count = 0, i;
    for(i = 0; i < len; i++) {
        if(arr[i] % 2 == 0) {
            count += 1;
            printf("%d\n", arr[i]);
        }
    }
    printf("Even numbers: %d\n", count);
}


// search an given element
#include <stdio.h>

int search(int arr[], int len, int el);

int main() {
    int len, i, el;
    printf("Enter an element: ");
    scanf("%d", &el);
    printf("Enter length: ");
    scanf("%d", &len);
    int arr[len];
    printf("Enter elements: ");
    for(i = 0; i < len; i++) {
        scanf("%d", &arr[i]);
    }
    search(arr, len, el);
    
    return 0;
}

int search(int arr[], int len, int el) {
    for(int i = 0; i < len; i++) {
        if(arr[i] == el) {
            printf("Element found: %d = %d", i, arr[i]);
        }
    //     else{
    //         printf("Element not found");
    //     }
    }
}

// recursion method sum of n numbers
#include <stdio.h>

int add(int n);

int main() {
    int n;
    printf("Enter n value: ");
    scanf("%d", &n);
    printf("%d", add(n));

    return 0;
}

int add(int n) {
    if(n == 0) {
        return 0;
    }
    else {
        return n + add(n - 1);
    }
}