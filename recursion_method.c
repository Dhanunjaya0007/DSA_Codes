// recursion method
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