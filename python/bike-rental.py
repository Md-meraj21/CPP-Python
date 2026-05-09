class bikeshop:
    def __init__(self,stock):
        self.stock=stock
    def displayBike(self):
        print("Total Bike",self.stock)
    def rentforbike(self,q):
        if q<=0:
            print("Your number is not posative(Enter posative number)")
        elif q>self.stock:
            print("Enter the Value(Less then Stock)")
        else:
            self.stock=self.stock-q
            print("Total price",q*100)
            print("Total Bikes",self.stock)
while True:
    obj=bikeshop(100)
    user=int(input(''''
1. Display stock
2. Rent a bike
3. Exit                    
                   '''))
    if user==1:
        obj.displayBike()
    elif user==2:
        n=int(input("Enter qun--->"))
        obj.rentforbike(n)
    else:
        break