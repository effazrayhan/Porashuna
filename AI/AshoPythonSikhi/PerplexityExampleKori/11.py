#Write a function to check if a number is prime.
import math
def prime(val):
    for i in range(2,int(math.sqrt(val))):
        if val % i == 0:
            return False
    return True

val = 31
if prime(val):
    print("Prime")
else:
    print("Non-Prime")