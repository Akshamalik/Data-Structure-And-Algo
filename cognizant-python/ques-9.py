from collections import deque

def stockPrice(stock):
    ans = []  
    stack = deque()
    stack.append((stock[0], 0))
    ans.append(1)  

    for i in range(1, len(stock)):
        cnt = 1
    
        while stack and stack[-1][0] <= stock[i]:
            val, indx = stack.pop()
            cnt += ans[indx]  
        
        ans.append(cnt)
        stack.append((stock[i], i)) 
    
    return ans


prices = [100, 80, 60, 70, 60, 75, 85]
print(stockPrice(prices))