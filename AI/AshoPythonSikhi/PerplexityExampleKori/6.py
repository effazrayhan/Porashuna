#Write a function to count vowels in a string.
def vawal(str):
    c = 0
    for char in str:
        if char == "a" or char == "e" or char == "i" or char == "o" or char == "u":
            c += 1
    
    return c

st = "welcome to iit"
print(vawal(st))