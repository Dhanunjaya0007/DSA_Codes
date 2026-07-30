// pointers
#include <stdio.h>

int main() {
    int x,y;
    int *ptr;
    x = 10;
    ptr = &x;
    y = *ptr;
    printf("value of x is %d\n", x);
    printf("%d is stored at address %u\n", x,&x);
    printf("%d is stored at address %u\n", *&x,&x);
    printf("%d is stored at address %u\n", *ptr,ptr);
    printf("%d is stored at address %u\n", ptr,&ptr);
    printf("%d is stored at address %u\n", y,&y);
    *ptr = 100;
    printf("\n New value of x = %d\n", x);
    return 0;
}


// swap using pointers
#include <stdio.h>

int main() {
   int num1, num2, temp; 
   num1 = 10;
   num2 = 15;
   int *p = &num1;
   int *q = &num2;
   temp = *q;
   num2 = *p;
   num1 = temp;
   printf("number1: %d\n", num1);
   printf("number2: %d\n", num2);

    return 0;
}

// sum of two numbers pointers
#include <stdio.h>

int main() {
   int num1, num2, sum = 0;
   num1 = 3;
   num2 = 63;
   int *p = &num1;
   int *q = &num2;
   sum = num1 + num2;
   printf("Sum of two numbers: %d", sum);

    return 0;
}

// find greater of two numbers using pointers
#include <stdio.h>

int main() {
    int num1, num2;
    // int *p;
    // int *q;
    num1 = 33, num2 = 63;
    int *p = &num1;
    int *q = &num2;
    if(*p > *q)
    printf("Number1 is greater");
    else
    printf("Number2 is greater");

    return 0;
}