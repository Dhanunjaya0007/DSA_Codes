# remove duplictes using sets
array = [12, 63, 44, 33, 63, 16, 33, 16, 12]

sets = set()
new_list = []

for i in range(len(array)):
    if array[i] not in sets:
        sets.add(array[i])
        new_list.append(array[i])
        # sets.append(array[i])
        
print(sets)
print(new_list)