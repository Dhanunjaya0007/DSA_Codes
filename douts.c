douts or errored - 



// Online C compiler to run C program online
#include <stdio.h>
#include <string.h>

int main() {
   int len;
   printf("Enter length of a string: ");
   scanf("%d", &len);
   char str[len];
   printf("Enter string char: ");
//   scanf("%s", str);
   fgets(str,sizeof(str),stdin);
   int i, word = 0;
   for(i = 0; str[i] != '\0'; i++) {
       if(str[i] == ' ') {
           word++;
       }
   }
   printf("Word = %d", word+1);
   
    return 0;
}


// Online C compiler to run C program online
#include <stdio.h>
#include <string.h>

int main() {
   int len;
   printf("Enter length of a string: ");
   scanf("%d", &len);
   char str[len];
   printf("Enter string char: ");
   scanf("%s", str);
   int i;
   for(i = len; str[i] >= 0; i--) {
     printf("Reverse string: %s", str[i]); 
   }

    return 0;
}


// reverse a given array
#include <stdio.h>

int reverse(int arr[], int len);

int main() {
     int len, i;
    printf("Enter length: ");
    scanf("%d", &len);
    int arr[len];
    printf("Enter elements: ");
    for(i = 0; i < len; i++) {
        scanf("%d", &arr[i]);
    }
    reverse(arr, len);

    return 0;
}

int reverse(int arr[], int len) {
    int i, j;
    int new_arr[len];
    for(i = len-1; i <= 0; i--) {
        // for(j = len; j <= 0; j--) {
            new_arr[i] = arr[i];
        }
    // }
    for(i = 0; i < len; i++) {
        printf("%d", new_arr[i]);
    }
}

// recursion method sum of digits
#include <stdio.h>

int add(int n);

int main() {
    int num, n;
    printf("Enter num value: ");
    scanf("%d", &num);
    
    n = num % 10;
    num = num / 10;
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


// Online C compiler to run C program online
#include <stdio.h>
#include<string.h>
// patient() {
//     char id[10];
//     char name[n][30];
//     char contact[n][10];
// }

int main() {
    // int id[10];
    char name[10][30];
    char contact[10][10];
    char cause[10];
    
    for(int i = 0; i < 10; i++){
        // scanf("%d", &id[i]);
        scanf("[^\n]", name[i]);
        scanf("[^\n]", contact[i]);
        scanf("[^\n]", cause[i]);
    }
    
    char key[30];
    scanf("[^\n]", key);
    for(int i = 0; i < 10; i++){
        if(strcmp(name[i], key) == 0) {
            printf("patient found");
            break;
        }
    }
    

    return 0;
}

def search(nums, target):
    for i in range(len(nums)):
       if nums[i] == target:
          return i
       else:
         if nums[i] > target:
            # nums.insert(i-1, target)
            return i-1
         else:
            #  nums.append(target)
             return i+1
    print(nums)
            
print(search([1,3,5,6], 6))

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
        printf("%d", arr[i]);
    }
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

//
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str,i;
    int len;
    // int len = strlen(string);
    printf("Enter length: ");
    scanf("%d", &len);
    printf("Enter a string: ");
    // fgets(str,sizeof(str),stdin);
    
    scanf("%s", str);
    for(i = 0; str[i] != "\0"; i++) {
        if(isupper(str[i])) {
            str = tolower(str[i]);
        }
        else if(islower(str[i])) {
            str = toupper(str[i]);
        }
    }
    for(i = 0; str[i] != "\0" ; i++){
        printf("%c ", str[i]);
    }

    return 0;
}




