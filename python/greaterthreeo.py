x=int(input("Enter first no :"))
y=int(input("Enter second no :"))
z=int(input("Enter third no :"))
if x>y and x>z:
    print(x,"is greater")
elif y>x and y>z:
    print(y,"is greater")
else:
    print(z,"is greater")