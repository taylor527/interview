#!/usr/bin/env python3

"""
with 关键字优势： 上下文管理协议（context  Management Protocol）

1.自动释放资源
2. 代码简洁
3. 异常安全
4. 可读性强

with expression [as available]
"""

file = open('file.txt', 'r')

try:
    content = file.read()
    print(content)
finally:
    file.close()

with open('file.txt', 'r') as f:
    content = f.read()
    print(content)


"""
with 语句的工作原理
上下文管理协议
1. __enter__()： 进入上下文时调用，返回值赋值给 as 后的变量
2. __exit__(): 退出上下文时使用，处理清理工作
"""

with open('input.txt', 'r') as input, open('output.txt', 'w') as output:
    content = input.read()
    output.write(content)

import threading

lock = threading.Lock()

with lock:
    print("这段代码是线程安全的")

class Timer:
    def __enter__(self):
        import time
        self.start = time.time()
        return self

    def __exit__(self, exc_type, exc_value, exc_tb):
        import time
        self.end = time.time()
        print(f"耗时：{self.end  - self.start:.2f}秒")
        return False

with Timer() as t:
    sum(range(10000000))


from contextlib import contextmanager

@contextmanager
def tag(name):
    print(f"enter: <{name}>")
    yield
    print(f"exit: <{name}>")

with tag('demo'):
    print("这是一个上下文环境")


"""
最佳实践：
1. 优先使用 with 管理资源：对于文件、网络连接、锁等资源，总是优先考虑使用 with 语句
2. 保持上下文简洁
3. 合理处理异常
4. 利用多个上下文
"""