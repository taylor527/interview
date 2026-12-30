#!/usr/bin/python3

def change(list):
    list.append([1,2,3,4])

mylist = [10, 20, 30]

change(mylist)

print(mylist)


def printInfo(name, age):
    print("name: ", name)
    print("age: ", age)

printInfo('tom', 8)
printInfo(age=8,name="jerry")

def tupleParamer(arg1, *vartuple):
    print(arg1)
    print(vartuple)

tupleParamer(1,2,3,4,5)

tuplevar = tuple([2,3,4,5])
print(tuplevar[0])

def dicvar(arg1, **vardict):
    print(arg1)
    print(vardict)

dicvar(1,a=2,b=3)
