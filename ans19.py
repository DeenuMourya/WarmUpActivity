n = int(input("enter a number : "))



def check(num):
    l = len(str(num))
    sum = 0
    for i in range(l):
        sum += int(str(num)[i]) ** l
    return sum == num

print('Armstrong numbers till', n, 'are :')

for i in range(1,n+1):
    if check(i):
        print(i)

