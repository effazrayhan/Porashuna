#Reverse a string without using built-in reversed functions.
def reverse(s):
    str = ""
    for i in range(len(s) - 1, -1 , -1):
        str += s[i]
    return str
st = "welcome"
print(reverse(st))