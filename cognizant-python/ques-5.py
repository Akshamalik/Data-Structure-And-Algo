import string

def smallest_char(s):
    set_char=string.ascii_lowercase

    set_input=set(s)

    for ch in set_char:
        if(ch not in set_input):
            return ch
    return None
inp=input("enter the string")
res=smallest_char(inp)

print(res)