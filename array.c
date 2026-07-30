// Online C compiler to run C program online
#include <stdio.h>

int main() {
    int len, num;
    printf("Enter length of a array: ");
    scanf("%d", &len);
    
    int arr[len];
    printf("Enter array elements: ");
    int i;
    for(i = 0; i < len; i++) {
        scanf("%d", &arr[i]);
    }
    printf("Enter a number: ");
    scanf("%d", &num);
    // for(int i = 0; i < len; i++) {
    //     if (arr[i] == num) {
    //         printf("Element found %d", num);
    //         break;
    //     } 
    //     else {
    //     printf("Element Not found");
    //     }
    // }    
    if (arr[i] == num) {
            printf("Element found %d", num);
        } 
        else {
        printf("Element Not found");
        }
        
    return 0;
}


// Online C compiler to run C program online
#include <stdio.h>

int main() {
   int len, count_pos = 0, count_neg = 0, count_zero = 0;
   printf("Enter length of an array: ");
   scanf("%d", &len);
   int arr[len];
   
   printf("Enter array elemnts: ");
   int i;
   for(i = 0; i < len; i++){
       scanf("%d", &arr[i]);
   }
   
  for(int i = 0; i < len; i++) {
      if(arr[i] > 0) {
       count_pos++;
   } else if(arr[i] < 0){
       count_neg++;
   } else if(arr[i] == 0){
       count_zero++;
   }
  }
   
   printf("Count_pos = %d\n", count_pos);
   printf("Count_neg = %d\n", count_neg);
   printf("Count_zero = %d\n", count_zero);

    return 0;
}


// Online C compiler to run C program online
#include <stdio.h>

int main() {
    int len;
    printf("Enter lenght of array: ");
    scanf("%d", &len);
    
    int arr[len];
    printf("Enter array elements: ");
    for(int i = 0; i < len; i++){
        scanf("%d", &arr[i]);
    }
    
    for(int i = 0; i < len; i++){
        for(int j = 1; j < len; j++){
            if(arr[i] == arr[i+j]){
            printf("duplicate elements: %d\n", arr[i]); 
        }
      }
    }
    
    return 0;
}


// Online C compiler to run C program online
#include <stdio.h>

int main() {
    int len1, len2;
    printf("Enter length of an array1: ");
    scanf("%d", &len1);
    printf("Enter length of an array2: ");
    scanf("%d", &len2);
    
    int arr1[len1], arr2[len2];
    printf("Enter array1 elements: ");
    for(int i = 0; i < len1; i++){
        scanf("%d", &arr1[i]);
    }
    
    printf("Enter array2 elements: ");
    for(int i = 0; i < len2; i++){
        scanf("%d", &arr2[i]);
    }
    
    for(int i = 0; i < len1; i++){
        for(int j = 0; j <len2; j++){
            if(arr1[i] == arr2[j]){
                printf("Common elements are: %d\n", arr1[i]);
            }
        }
    }

    return 0;
}


// non zero elements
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
   
   for(int i = 0; i < len; i++) {
       if(arr[i] != 0) {
           printf("non zero elements: %d\n", arr[i]);
       }
   }

    return 0;
}


// To find odd and even elements in an array
#include <stdio.h>

int main() {
   int len;
   printf("Enter the lenght of the array: ");
   scanf("%d", &len);
   
   int arr[len];
   printf("Enter elements of an array: ");
   int i;
   for(i = 0; i < len; i++) {
     scanf("%d", &arr[i]);
   }
  for(int i = 0; i < len; i++) {
      if(arr[i] % 2 == 0){
          printf("Even Elements: %d\n", arr[i]);
      }
      else{
          printf("Odd Elements: %d\n", arr[i]);
      }
  }
    return 0;
}


// reversed array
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
    int reverse_arr[len], i;
   for(i = len-1; i >= 0; i--) {
        reverse_arr[i] = arr[i]; 
    //   printf("Reverse array: %d", arr[i]);
   }
   for(int i = 0; i < len; i++){
      printf("Reversed array: %d\n", reverse_arr[i]);
   }
    return 0;
}


// reversed array2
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
    // int reverse_arr[];
   for(int i = len-1; i >= 0; i--){
        // reverse_arr[] = arr[i]; 
      printf("Reverse array: %d\n", arr[i]);
   }
//   printf("Reversed array: %d", reverse_arr[i]);

    return 0;
}


// maximum element in an array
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
    printf("Maximum of array: %d\n", max);
    
    return 0;
}



// second maximum element in an array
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
   
   int max = 0, secmax = 0; 
   for(int i = 0; i < len; i++){
           if(arr[i] > max){
               secmax = max;
               max = arr[i];
           }
           else if(arr[i]>secmax &&arr[i]!=max)
           {
               secmax=arr[i];
           }
       }
    printf("Maximum of array: %d\n", max);
    printf("Second Maximum of array: %d\n", secmax);
    
    return 0;
}