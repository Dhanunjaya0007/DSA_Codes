# to convert upper into lower
string = list(input("Enter a string: "))
print(string)
# for char in string:
for i in range(len(string)):
    if string[i].isupper():
        string[i] = string[i].lower()
        # print(string)
    elif string[i].islower():
        string[i] = string[i].upper()
        # print(string)
string = "".join(string)        
        
print(string)