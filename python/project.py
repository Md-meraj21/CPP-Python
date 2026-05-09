p=9967
m=0
while m!=2:
    m=m+1
    pin=int(input("Enter your ATM pin:"))
    if pin==p:
        print("Transation successfully")
        break
    else:
        print("Incorrect password")
else:
    print("your card is blocked")
      