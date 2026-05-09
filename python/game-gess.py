import random
Computer=random.randrange(1,101)
User=int(input("Enter your number::--"))
if User>Computer:
    print("Computer number is",Computer)
    print("Your guss number is high")
elif Computer>User:
    print("Computer number is",Computer)
    print("Your guss number is low ")
else:
    print("Computer number is",Computer)
    print("Equal gassing number")