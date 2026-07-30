//tranpose of matrix
#include <stdio.h>

int main() {
    int r,c,i,j;
    printf("Enter Row elements: ");
    scanf("%d", &r);
    printf("Enter Column elements: ");
    scanf("%d", &c);
    int arr[r][c];
    
    printf("Enter array elements: ");
    for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++) {
            scanf("%d", &arr[i][j]);
        }
    }

    for(i = 0; i < r; i++){
        for(j = 0; i < c; j++){
            printf("%d", arr[j][i]);
            printf("\n");
        }
    }
    return 0;
}


// Online C compiler to run C program online
#include <stdio.h>

int main() {
    int r,c,i,j;
    printf("Enter Row elements: ");
    scanf("%d", &r);
    printf("Enter Column elements: ");
    scanf("%d", &c);
    int arr[r][c];
    
    printf("Enter array elements: ");
    for(i = 0; i < c; i++) {
        for(j = 0; j < r; j++) {
            scanf("%d", &arr[i][j]);
        }
    }
    int row_sum = 0, col_sum = 0;
    for(i = 0; i < r; i++){
      row_sum = 0;  
        for(j = 0; j < c; j++){
        row_sum += arr[i][j];
    }
    printf("\nRow %d = %d" ,i,row_sum);
  }   
 for(j = 0; j < r; j++) {
      col_sum = 0;
    for(i = 0; i < c; i++){
        col_sum += arr[i][j];
    }
     printf("\nCol %d = %d" ,j,col_sum);
  }   
    
    //total_sum = row_sum + col_sum;
    
   // printf("Sum of rows: %d", row_sum);
    //printf("Sum of columns: %d", col_sum);
    //printf("Total sum: %d", total_sum);
    

    return 0;
}


// Online C compiler to run C program online
#include <stdio.h>

int main() {
    int r,c,i,j;
    printf("Enter Row elements: ");
    scanf("%d", &r);
    printf("Enter Column elements: ");
    scanf("%d", &c);
    int arr[r][c];
    
    printf("Enter array elements: ");
    for(i = 0; i < c; i++) {
        for(j = 0; j < r; j++) {
            scanf("%d", &arr[i][j]);
        }
    }
    int row_sum = 0, col_sum = 0;
    for(i = 0; i < r; i++){
      row_sum = 0;  
        for(j = 0; j < c; j++){
        row_sum += arr[i][j];
    }
    printf("\nRow %d = %d" ,i,row_sum);
  }   
 for(j = 0; j < r; j++) {
      col_sum = 0;
    for(i = 0; i < c; i++){
        col_sum += arr[i][j];
    }
     printf("\nCol %d = %d" ,j,col_sum);
  }   
    
    //total_sum = row_sum + col_sum;
    
   // printf("Sum of rows: %d", row_sum);
    //printf("Sum of columns: %d", col_sum);
    //printf("Total sum: %d", total_sum);
    

    return 0;
}


// sum of arrays matrix
#include <stdio.h>

int main() {
    int r, c, i, j;
    printf("Enter row lenght: ");
    scanf("%d", &r);
    
    printf("Enter col lenght: ");
    scanf("%d", &c);
    
    int arr1[r][c];
    printf("Enter arry matrix elements: ");
    for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++) {
            scanf("%d", &arr1[i][j]);
        }
    }
    
    int arr2[r][c];
    printf("Enter arry matrix elements: ");
    for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++) {
            scanf("%d", &arr2[i][j]);
        }
    }
    
    for(i = 0; i < r; i++) {
        for( j = 0; j < c; j++) 
        printf("%d   ", arr1[i][j] + arr2[i][j]);
        printf("\n");
        //   int sum += arr[i][j] + arr2[i][j]; 
        
    }
    // printf("%d", sum);
    return 0;
}


// sub of arrays matrix
#include <stdio.h>

int main() {
    int r, c, i, j;
    printf("Enter row lenght: ");
    scanf("%d", &r);
    
    printf("Enter col lenght: ");
    scanf("%d", &c);
    
    int arr1[r][c];
    printf("Enter arry matrix elements: ");
    for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++) {
            scanf("%d", &arr1[i][j]);
        }
    }
    
    int arr2[r][c];
    printf("Enter arry matrix elements: ");
    for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++) {
            scanf("%d", &arr2[i][j]);
        }
    }
    
    for(i = 0; i < r; i++) {
        for( j = 0; j < c; j++) 
        printf("%d   ", arr1[i][j] - arr2[i][j]);
        printf("\n");
        //   int sum += arr[i][j] + arr2[i][j]; 
        
    }
    // printf("%d", sum);
    return 0;
}

// Online C compiler to run C program online
#include <stdio.h>

int main() {
    int r, c, i, j;
    printf("Enter row lenght: ");
    scanf("%d", &r);
    
    printf("Enter col lenght: ");
    scanf("%d", &c);
    
    int arr1[r][c];
    printf("Enter arry matrix elements: ");
    for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++) {
            scanf("%d", &arr1[i][j]);
        }
    }
    
    //  int r2, c2, i, j;
    // printf("Enter row lenght: ");
    // scanf("%d", &r2);
    
    // printf("Enter col lenght: ");
    // scanf("%d", &c2);
    
    int arr2[r][c];
    printf("Enter arry matrix elements: ");
    for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++) {
            scanf("%d", &arr2[i][j]);
        }
    }
    
    for(i = 0; i < r; i++) {
        for( j = 0; j < c; j++) {
        printf("%d", arr1[i][j] + arr2[i][j]);
        printf("\n");
        //   int sum += arr[i][j] + arr2[i][j]; 
        }
    }
    
    // printf("%d", sum);

    return 0;
}


// mul of arrays matrix
#include <stdio.h>

int main() {
    int r, c, i, j, r2, c2;
    printf("Enter row lenght: ");
    scanf("%d", &r);
    
    printf("Enter col lenght: ");
    scanf("%d", &c);
    
    printf("Enter row lenght: ");
    scanf("%d", &r2);
    
    printf("Enter col lenght: ");
    scanf("%d", &c2);
    
    int arr1[r][c];
    printf("Enter arry matrix elements: ");
    for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++) {
            scanf("%d", &arr1[i][j]);
        }
    }
    
    int arr2[r2][c2];
    printf("Enter arry matrix elements: ");
    for(i = 0; i < r2; i++) {
        for(j = 0; j < c2; j++) {
            scanf("%d", &arr2[i][j]);
        }
    }
    int result[r][c];
     for(i = 0; i < r1; i++) {
        for( j = 0; j < c2; j++) {
            for( int k = 0; k < c1; k++) {
                result[i][j] = arr1[i][k] * arr2[k][j];
            }
        }

printf("%d   ", result[i][j]);
    // printf("%d", sum);
    return 0;
}

//smallest element
#include <stdio.h>

int main() {
    int r,c,i,j;
    printf("Enter Row elements: ");
    scanf("%d", &r);
    printf("Enter Column elements: ");
    scanf("%d", &c);
    int arr[r][c];
    
    printf("Enter array elements: ");
    for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++) {
            scanf("%d", &arr[i][j]);
        }
    }
    
    int min = arr[0][0];
    for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++) {
            if(arr[i][j] < min) {
                min = arr[i][j];
            }
        }
    }
 
    printf("min element: %d in pos: ", min, arr[i][j]); 
    return 0;
}


// function to print max, min, average salary
#include <stdio.h>
int salary(int arr[], int n);

int main() {
    int n, i;
    printf("Enter array legth: ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter array elements: ");
    for(i = 0; i < n; i++){
        scanf("%d", &arr[i]);
    }
    salary(arr, n);
    return 0;
}

int salary(int arr[], int n) {
    int max = arr[0], min = arr[0], sum = 0, average = 0;
    for(int i = 0; i < n; i++) {
        if(arr[i] > max) {
            max = arr[i];
        }
        if(arr[i] < min) {
            
            min = arr[i];
        }
        sum += arr[i]; 
    }
    average = sum / n;
    printf("Maxmium: %d\n", max);
    printf("minimum: %d\n", min);
    printf("average: %d\n", average);
}