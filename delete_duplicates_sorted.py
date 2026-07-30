# delete duplicate from sorted array
array = [12, 16, 16, 16, 33, 33, 44, 63, 63, 63, 63, 63]

i = 0
# while i < len(array):
j = i+1
while j < len(array):
    if array[i] == array[j]:
        del array[j]
    else:
        i = j
        j += 1
    
print(array)
        