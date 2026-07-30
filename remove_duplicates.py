# delete element inplace
array = [12, 33, 63, 33, 44, 63]

i = 0
while i < len(array):
    j = i + 1
    while j < len(array):
        if array[i] == array[j]:
            del array[j]
        else:
            j += 1
    i += 1
    
print(array)
    
