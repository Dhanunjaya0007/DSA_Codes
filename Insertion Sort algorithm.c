// Insertion Sort algorithm
#include <stdio.h>

int main() {
    int n,i,key;
    scanf("%d", &n);
    int a[n];
    for(i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    for(i = 1; i < n; i++){
        j = i-1;
        key = a[i];
        while(j > 0 && a[j] > key) {
            a[j+1] = a[j];
            j = j - 1;
        }
        a[j+1] = key;
        for(i = 0; i < n; i++) {
            printf("%d", a[i]);
        }
        
    }
    return 0;
}