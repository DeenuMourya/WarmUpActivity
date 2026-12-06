a = int(input("enter num1 : "))
b = int(input("enter num2 : "))

n = a if a > b else b
h =1
for i in range(n,0,-1):
    if a%i==0 and b%i==0:
        h = i
        break
print(f'HCF is {h}')