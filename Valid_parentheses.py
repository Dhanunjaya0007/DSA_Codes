def is_balanced(s):
    prev = None

    while s != prev:
        prev = s
        s = s.replace("()", "")
        s = s.replace("[]", "")
        s = s.replace("{}", "")

    if s == "":
        print("valid parentesis")
    else:
        print("not valid")
        
is_balanced("[(])")