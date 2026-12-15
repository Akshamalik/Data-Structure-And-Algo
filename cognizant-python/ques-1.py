def operationBinaryString(s):
    if not s:
        return -1
    result=int(s[0])
    i=1
    while i<len(s):
        op=s[i]
        n=int(s[i+1])

        if(op=='A'):
            result&=n
        elif(op=='B'):
            result|=n
        elif(op=='C'):
            result^=n
        i+=2
    return result

op_string=input("Enter the number of string")

res=operationBinaryString(op_string)
print(res)
