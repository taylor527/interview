#!/usr/bin/python3

def decorator_function(original_funciton):
    def wrapper(*args, **kwargs):
        # excute before
        print("调用前")
        result =original_funciton(*args, **kwargs)
        print("调用后")
        return result

    return wrapper

@decorator_function
def target_function():
    print("原始函数执行")


target_function()

# 带参数的装饰器

def my_decorator(func):
    def wrapper(*args, **kwargs):
        print("Log before func execute")

        result = func(*args, **kwargs)

        print("Log after func execute")

        return result
    return wrapper

@my_decorator
def say_hello(name):
    print(f"Hello {name}")

say_hello("Tom")


def repeat(number):
    def decorator(func):
        def wrapper(*args, **kwargs):
            for i in range(number):
                func(*args, **kwargs)

        return wrapper

    return decorator

@repeat(3)
def say_hello_much(name):
    print(f"Hello {name}")

say_hello_much('turing')

# 类装饰器

def log_class(cls):
    class Wrapper:
        def __init__(self, *args, **kwargs):
            self.wrapped = cls(*args, **kwargs)

        def __getattr__(self, name):
            return getattr(self.wrapped, name)

        def display(self):
            print("调用前")
            self.wrapped.display()
            print("调用后")

    return Wrapper

@log_class
class MyClass:
    def display(self):
        print("clss display")

obj = MyClass()
obj.display()


class SingletonDecorator:
    def __init__(self, cls):
        self.cls = cls
        self.instance = None

    def __call__(self, *args, **kwargs):
        if self.instance is None:
            self.instance = self.cls(*args, **kwargs)
        return self.instance


@SingletonDecorator
class Database:
    def __init__(self):
        self.host = "localhost"
        self.port = 6173

db1 = Database()
db2 = Database()

print(db1 == db2)