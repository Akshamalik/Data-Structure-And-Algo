def toMakePalindrome(s):
    i=0
    j=len(s)-1
    res=""
    while(i<j):
        if(s[i]!=s[j]):
            res=s[i]+res
            i+=1
        else:
            i+=1
            j-=1
    if(res==""):
        return -1
    return res==""

r=input("enter the string")
result=toMakePalindrome(r)
print(result)