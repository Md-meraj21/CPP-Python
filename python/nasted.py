Course={
    'Python':{'Duration':'2 month','fee':'1000' },
    'php':{'Duration':'2 month','fee':'10'},
    'c':{'Duration':'2 month','fee':'100'}           
}
# print(Course)
# print(Course['c']['fee'])
for k,v in Course.items():
    print(k,v['Duration'],v['fee'])
