# list[] = int(input("Enter array elements: "));
lists = input("Enter array elements: ").split(",")
# array = []
sum = 0
for num in lists:
    # ele = array.append(int(num))
    # array.append(int(num))
    sum += int(num)
# print(array)
print(sum)
# # average
# for i in range(len(array)):
#     sum += array[i]
    
average = sum / len(lists)
print(f"Average of array elements: {average}")

#average of list
lists = input("Enter array elements: ").split()
sum = 0
for num in lists:
    sum += int(num)
average = sum / len(lists)
print(f"Average of array elements: {average}")

// Online C compiler to run C program online
#include <stdio.h>

int main() {
    int i, len, sum = 0, average = 0;
    printf("Enter length of array: ");
    scanf("%d", &len);
    int arr[len];
    printf("Enter array elements: ");
    for(i = 0; i < len; i++) {
        scanf("%d", &arr[i]);
    }
    for(i  = 0; i < len; i++) {
        sum += arr[i];
    }
    average = sum / len;
    printf("Average of array: %d", average);

    return 0;
}

// Online C compiler to run C program online
#include <stdio.h>

int main() {
    int i, len, max = 0, min = 0;
    printf("Enter length of array: ");
    scanf("%d", &len);
    int arr[len];
    printf("Enter array elements: ");
    for(i = 0; i < len; i++) {
        scanf("%d", &arr[i]);
    }
    for(i = 0; i < len; i++) {
        if(arr[i] > max) {
            max = arr[i];
        }
    }
    min = max;
    for(i = 0; i < len; i++) {
        if(arr[i] < min) {
            min = arr[i];
        }
    }
    printf("hight number in array: %d\n", max);
    printf("least number in array: %d", min);

    return 0;
}