#Store your name, age, and city in variables and print them. 
name = "dhanunjay naidu"
age = 19
place = "parvathipuram"

print(name)
print(age)
print(place)

#2.	Swap two numbers using a temporary variable. 
num1 = 3
num2 = 22
print("Before swap:")
print("num1: ", num1)
print("num2: ", num2)
temp = num1
num1 = num2
num2 = temp
print("After swap:")
print("num1: ", num1)
print("num2: ", num2)

#3.	Swap two numbers without using a temporary variable. 
num1 = 3
num2 = 22
print("Before swap:")
print("num1: ", num1)
print("num2: ", num2)
num1, num2 = num2, num1
print("After swap:")
print("num1: ", num1)
print("num2: ", num2)

#4.	Assign the same value to three variables. 
num1 = num2 = num3 = 3
print("num1: ", num1)
print("num2: ", num2)
print("num3: ", num3)

#5.	Assign different values to three variables in one statement. 
num1, num2, num3 = 3, 16, 12
print("num1: ", num1)
print("num2: ", num2)
print("num3: ", num3)
print("\n")
name, age, place = "dhanunjay", 19, "parvathipuram"
print("name: ", name)
print("age: ", age)
print("place: ", place)

#6.	Print the type of integer, float, string, and boolean variables. 
int_num = 3
float_num = 12.3
string = "dhanunjay"
boolean = True
print("int_num: ", int_num,  type(int_num))
print("float_num: ", float_num,  type(float_num))
print("string: ", string,  type(string))
print("boolean: ", boolean,  type(boolean))

#7.	Display the memory address of a variable using id(). 
num = 3
print("value: ", num)
print("Memory address: ", id(num))

#8.	Create a global variable and access it inside a function. 
sport = "formula1"
def display():
    print(sport)
display()

#9.	Create a local variable and observe its scope. 
def display():
    driver = "max verstappen"
    print("local varible: ",driver)
display()

print(driver)

#10.	Delete a variable and observe the resulting error
driver = "max verstappen"
print("before delection: " , driver)

del driver

print("after delection: " , driver)
