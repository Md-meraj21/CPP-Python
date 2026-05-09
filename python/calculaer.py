import math
class Calculator:
    def _init_(self):
        self.no1=0
        self.no2=0
        self.choice=0
        self.res=0
    def add(self):
        self.res=self.no1+self.no2

cal1=Calculator()
cal1.no1=int(input("Enter the first no:"))
cal1.no2=int(input("Enter the second no:"))
cal1.choice=input("Enter the choice +,-,*,/,pow,log:")
if(cal1.choice=="+"):
    cal1.add()
    print("Resuret:",cal1.res)
elif(cal1=="-"):
    cal1.sub()
    print("Result:",cal1.res)
elif(cal1=="log"):
    cal1.res=math.log(cal1.no1,cal1.no1)
    print("Rrsult:",cal1.res)