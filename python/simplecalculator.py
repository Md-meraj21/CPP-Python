print("+ Addition,- sustraction,* multiplication,/ devide")
x=int(input("Enter first ="))
y=int(input("Enter second ="))
o=input("enter oprator =")
if o=='+':
    print(x+y)
elif o=='-':
    print(x-y)
elif o=='*':
    print(x*y)
elif o=='/':
    print(x/y)
else:
    print("Invaled Oprator")