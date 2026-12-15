def isCubicSumExist(A, N):
    cube_set={i**3 for i in range(1,1001)}
    count=0
    for Z in A:
        for x in range(1,1001):
            x_cube=x**3
            if(x_cube>Z):
                break
            y_cube=Z-x_cube
            if(y_cube in cube_set):
                count+=1
                break
    return count
N = 3
A = [35, 9, 1]
print(isCubicSumExist(A, N))
