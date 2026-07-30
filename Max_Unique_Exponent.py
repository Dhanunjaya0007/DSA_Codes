  # Max Unique Exponent - sap labs questions

string = "aabbbeeeffggg"
new_str = ""
length = len(string) - 1

i, j = 0, 1
count = 1
# for char in string:
while j <= length:
    if string[i] == string[j]:
        count += 1
        j += 1
        if j > length: 
          new_str += string[i] + str(count)  
    elif string[i] != string[j]:
        new_str += string[i] + str(count)
        i = j
        j += 1
        count = 1
        
# new_str += string[i] + str(count)        
print(new_str)
        

    