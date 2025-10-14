#14. Write a program to merge two dictionaries.
def laga(d1,d2):
    laganod = d1.copy()
    laganod.update(d2)
    return laganod
di = {"dog":5, "cat":3}
dj = {"camera":4, "phone":6, "dog":8}
dk = laga(di, dj)
for i in dk:
    print({i})