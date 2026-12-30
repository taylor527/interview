#!/usr/bin/python3

x = lambda num: num + 5

print(x(5))

y = lambda num1, num2: num1 + num2

print(y(5, 6))

def myfun(n):
    return lambda a: a * n

mydouble = myfun(2)
mytriple = myfun(3)

print(mydouble(5))
print(mytriple(5))

from math import pi
print(pi)


numbers = [1, 3, 6]
print(map(lambda x: x))
newNumbers = tuple(map(lambda x: x, number))