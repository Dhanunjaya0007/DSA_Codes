# remove val from list in place
nums = [8,3,7,9,3,2]
val = 3
k = 0
for i in range(len(nums)):
    if nums[i] != val:
        nums[k] = nums[i]
        k += 1
        
print(nums[0:k])