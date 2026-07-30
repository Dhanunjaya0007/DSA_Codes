# reverse array element inplace
array = [10, 20, 30, 40, 50, 60]
length = len(array) - 1
i = 0
temp = 0

while(length != i and i < length):
    temp = array[i]
    array[i] = array[length]
    array[length] = temp 
    length -= 1
    i += 1 

print(array)
    
    