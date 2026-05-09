l=[]
while True:
    c=int(input('''
1  push Element:
2  pop Element:
3  peek Element:
4  Display Stack:
5  Exit
                '''))
    if c==1:
        n=input("Enter the value:----")
        print( l.append(n))
    elif c==2:
        if len(l)==0:
            print(".........(Empty stack)...........")
        else:
            p=l.pop()
            print(p)
            print(l)
    elif c==3:
        if len(l)==0:
            print(".........(Empty stack)...........")
        else:
            print("(Last Stack Value):-----",l[-1])
    elif c==4:
        print("......(Display Stack)......::---",l)
    elif c==5:
        break
    else:
        print("........................Wrong Oprator........................")