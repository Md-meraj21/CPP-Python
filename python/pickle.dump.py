import pickle
l=[12,34,3,6,75,46,5]
f=open("Writes.txt","wb")
pickle.dump(l,f)
f.close() 