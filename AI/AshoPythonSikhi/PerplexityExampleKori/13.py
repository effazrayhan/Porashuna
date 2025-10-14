#13. Implement a function to compute the factorial of a number recursively.
def fac(v):
    if v < 2:
        return v
    else:
        return v * fac(v-1)
input = 5
print(fac(input))