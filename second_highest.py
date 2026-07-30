# find highest and second highest number in an array
array = input("Enter array elements: ").split()
first_max, sec_max = 0, 0
for i in range(int(len(array))):
    if int(array[i]) > first_max:
        sec_max = first_max
        first_max = int(array[i])
    elif int(array[i]) > sec_max and int(array[i]) != first_max:
        sec_max = int(array[i])
        
print("Highest number: ", first_max)
print("second highest number: ", sec_max)