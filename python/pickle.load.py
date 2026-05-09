import pickle
f=open("Writes.txt","rb")
l=pickle.load(f)
print(l)