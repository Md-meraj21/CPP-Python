class Area:
    def find_area(self,a=None,b=None):
        if a!=None and b!=None:
            print("Area of Ractangular",(a*b))
        elif a!=None:
            print("Area of Squre",(a*a))
        else:
            print("Invaled Number")
obj=Area()
obj.find_area();
obj.find_area(int(input("Enter the number:")));
obj.find_area(int(input("Enter first no.:")),int(input("Enter scond no.:")));
