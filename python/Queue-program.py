l=[]
while True:
    c=int(input('''
1  push Element:
2  pop first Element:
3  front Element:
4  last Element:                
5  Display Stack:
6  Exit:
                '''))
    if c==1:
        n=input("Enter the value:----")
        print( l.append(n))
    elif c==2:
        if len(l)==0:
            print(".........(Empty stack)...........")
        else:
            del l[0]
            print(l)
    elif c==3:
        if len(l)==0:
            print(".........(Empty Queue)...........")
        else:
            print("(First Queue Value):-----",l[0])
    elif c==4:
        if len(l)==0:
            print(".........(Empty Queue)...........")
        else:
            print("(Last Queue Value):-----",l[-1])
    elif c==5:
        print("DIsplay Queue",l)
    elif c==6:
        break
    else:
        print("........................Wrong Oprator........................")