#hashmap
array = [12, 33, 44, 33, 16, 63, 16]
hashmap = {}
for i in range(len(array)):
    if array[i] not in hashmap:
        hashmap[i] = array[i]
        
print(hashmap)

#hashmap
array = [12, 33, 44, 33, 16, 63, 16]
hashmap = {}

for i in range(len(array)):
    if array[i] not in hashmap.values():
        hashmap[i] = array[i]
        
print(hashmap.values())