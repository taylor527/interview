#include <iostream>
using namespace std;

// *pointerA 中的 * 是解引用操作符，用于找到指针所指向内存的具体内容
// 使用箭头操作符 -> 访问了对象的成员变量，这个操作符内部的工作其实就是(*myClass).val
// 使用完 myClass 对象之后，我们通过 delete 操作符释放了它所占用的堆内存空间
// 向方法传递指针与向方法传递引用一样，都可以避免复制开销


class MyClass {
public:
    MyClass() {
        val = 123;
    }
    int val;
};

void processMyClass1(MyClass& param) {
    cout << "processMyClass1: " << param.val << endl;
}

void processMyClass2(MyClass* param) {
    cout << "processMyClass2: " << param->val << endl;
}

int main() {
    // int* pointerB { nullptr };
    // cout << pointerB << endl;

    // int a = 1;
    // int* pointerA { &a };
    // cout << pointerA << endl;
    // cout << *pointerA << endl;
    // *pointerA = *pointerA + 1;
    // cout << *pointerA << endl;
    // cout << a << endl;

    MyClass* myClass { new MyClass() };
    cout << myClass->val << endl;
    myClass->val = 456;
    cout << myClass->val << endl;

    processMyClass1(*myClass);
    processMyClass2(myClass);
    delete myClass;

    // 如果你在堆空间中创建了一个对象数组，那么应该使用 delete[]来释放这个数组，如下

    MyClass* myClassArray { new MyClass[3] };
    myClassArray[0].val = 1;
    myClassArray[1].val = 2;
    myClassArray[2].val = 3;
    
    myClassArray += 1;
    cout << myClassArray->val << endl;
    delete[] myClassArray;
    return 0;
}