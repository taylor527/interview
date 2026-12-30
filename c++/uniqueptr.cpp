#include <iostream>
#include <memory>

using namespace std;

/*
独占指针是不可被复制的，开发不能把一个独占指针变量复制给另一个独占指针变量
 */

class MyClass {
public:
    int val;
    MyClass() {
        val = 123;
    }

    ~MyClass() {
        cout << "MyClass destructor executed: " << val << endl;
    }
 };

 int main() {
    unique_ptr<MyClass> myClass = make_unique<MyClass>();
    myClass->val = 456;

    myClass = make_unique<MyClass>();

    myClass.reset();
 }

 // weak_ptr 用于解决循环应用问题