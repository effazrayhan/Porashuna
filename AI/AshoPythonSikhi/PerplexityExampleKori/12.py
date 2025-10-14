#12. Given two lists, return a list of their common elements.
def common(l1,l2):
    s1 = set(l1)
    s2 = set(l2)
    rset = s1.intersection(s2)
    return rset
l1 = ["cat","dog","goat"]
l2 = ["car","dot","goat"]
rl = common(l1,l2)
for string in rl:
    print(string)