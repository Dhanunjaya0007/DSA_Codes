#include <stdio.h>

int main() {
    int len;
    printf("Enter length of array: ");
    scanf("%d", &len);
    
    int arr[len];
    printf("Enter array elements: ");
    for(int i = 0; i < len; i++) {
        scanf("%d", &arr[i]);
    }
    
    printf("\nUnique elements:\n");
    for(int i = 0; i < len; i++) {
        int isDuplicate = 0;
        for(int j = 0; j < len; j++) {
            if(i != j && arr[i] == arr[j]) {
                isDuplicate = 1;
                break;
            }
        }
        if(!isDuplicate) {
            printf("%d\n", arr[i]);
        }
    }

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
    int reverse_arr[len], i, j;
   for(i = len-1; i >= 0; i--) {
        reverse_arr[j] = arr[i]; 
    //   printf("Reverse array: %d", arr[i]);
   }
   for(int i = 0; i < len; i++){
      printf("Reversed array: %d\n", reverse_arr[i]);
   }
    return 0;
}


// count vowels and constants
#include <stdio.h>
#include <string.h>

int main() {
   char str[100];
   printf("Enter string char: ");
   scanf("%s", str);
   int count_vowels = 0, count_constant = 0, len = 0;
   for(int i = 0; i < strlen(str); i++){
    //   while(str[len++] != '\0')
       if(str[i] == 'a'|| str[i] == 'e'|| str[i] == 'i'|| str[i] == 'o'|| str[i] == 'u' || str[i] == 'A'|| str[i] == 'E'|| str[i] == 'I'|| str[i] == 'O'|| str[i] == 'U') {
           count_vowels++;
       }
       else {
          count_constant++; 
       }
   }
   printf("v = %d\n", count_vowels);
   printf("c = %d", count_constant);
   
   
    return 0;
}


// Online C compiler to run C program online
#include <stdio.h>
#include <string.h>

int main() {
   char str[100];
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
   char str[100];
   printf("Enter string char: ");
   scanf("%s", str);
   int len = 0;
   while(str[len] != '\0') {
    len++;
  }
  printf("lenght = %d", len);
    
    return 0;
}



// replacing char
#include <stdio.h>

int main() {
    char str[100];
    printf("Enter a string: ");
    scanf("%s", str);
    char ch1 = 'a';
    char ch2 = 'b';
    for(int i = 0; str[i] != '\0'; i++) {
        if(str[i] == ch1) {
            str[i] = ch2;
        }
    }
    printf("%s", str);

    return 0;
}