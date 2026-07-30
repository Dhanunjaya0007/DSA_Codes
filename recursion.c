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

// recursion method factorial of a number
#include <stdio.h>

int fact(int n);

int main() {
    int n;
    printf("Enter n value: ");
    scanf("%d", &n);
    printf("%d", fact(n));

    return 0;
}

int fact(int n) {
    if(n == 0) {
        return 1;
    }
    else {
        return n * fact(n - 1);
    }
}


// recursion method number of natural number
#include <stdio.h>

int num(int n);

int main() {
    int n;
    printf("Enter n value: ");
    scanf("%d", &n);
    printf("%d", num(n));

    return 0;
}

int num(int n) {
    if(n == 1) {
        return 1;
    }
    else { 
        
        printf("%d\n", n);
        num(n - 1);
        
    }
}


// recursion method reverse of an array
#include <stdio.h>

int array(int [],int);
int main() {
    int n,i;
    printf("Enter n value: ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter elements: ");
    for(i = 0; i < n; i++){
        scanf("%d", &arr[i]);
    }
    array(arr, n-1);

    return 0;
}

int array(int arr[],int n) {
    if(n < 0) {
        return 0;
    }
    
        printf("%d ", arr[n]);
        array(arr, n - 1);
}


// Online C compiler to run C program online
#include <stdio.h>

power(int val, int n);

int main() {
    int val, n;
    printf("Enter a value: ");
    scanf("%d", &val);
    printf("Enter power value: ");
    scanf("%d", &n);
    
    power(val, n);
    
    return 0;
}

int power(int val, int n) {
    if(n=0)
    return 1;
    else
    return(val,power(n-1));
    
}
        
  
        
  



