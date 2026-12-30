#!/usr/bin/env python3

"""
自定义实现迭代器
实现两个方法 __iter__ __next__
StopIteration 防止死循环
"""

class MyIter:
    def __iter__(self):
        self.a = 1
        return self

    def __next__(self):
        if self.a <= 20:
            x = self.a
            self.a += 1
            return x
        else:
            raise StopIteration

myArr = MyIter()

it = iter(myArr)

while True:
    try:
        print(next(it))
    except StopIteration:
        break

"""
使用 yield 的函数被称为生成器
"""

def fibonacci(n):
    a, b, counter = 0, 1, 0
    while True:
        if counter > n:
            return
        yield a
        a, b = b + a, a
        counter += 1


f = fibonacci(10)

for i in f:
    print(i, end=" ")