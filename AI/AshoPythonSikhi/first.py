import time
print("Hello")
str = "Is there anybody in there?\nPlease Nod if you can hear me\nIs there anyone at home?"
for char in str:
    print(char,end = '',flush=True)
    time.sleep(0.1)