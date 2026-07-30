nums = [1,2,3,4,5,6,7]
target = 8

for i in range(len(nums)):
    for j in range(i+1, len(nums)):
        if nums[i] + nums[j] == target:
           print(f"Element found: {i},{j}")
    break


nums = [1,2,2,2,4,5]
target = 4
found = False

for i in range(len(nums)):
    for j in range(i+1, len(nums)):
        if nums[i] + nums[j] == target:
           print(f"Element found: {i},{j}")
           found = True
           break
    
    if found is True:
      break

nums = [3,12,21,22,63]
target = 24
hashmap = { }
for i in range(len(nums)):
    val = target - nums[i]
    if val in hashmap:
        print(f"Target found: {hashmap[val]}, {i}")
        break
    else:
        hashmap[nums[i]] = i


arr = [1,2,3,4,5,6,7]
target = 8
hashmap = { }

for i,val in enumerate(arr):
   diff = target - arr[i]
   if diff in hashmap:
       print(f"Target found: {hashmap[diff]}, {i}")
       break
   else:
       hashmap[val] = i