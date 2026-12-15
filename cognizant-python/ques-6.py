def getAvaerage(s,l):
    sum=0
    ascii_values=[ord(ch) for ch in s]
    for num in ascii_values:
        sum+=num
    avg=sum/l
    return avg

s=input("enter the string")
l=len(s)
res=getAvaerage(s,l)
print(res)