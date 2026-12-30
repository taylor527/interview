#include <iostream>

using namespace std;

int a{1};

int main() {
    int a{123};
    cout << "外部的a: " << a << endl;  // 123
    {
        cout << "外部的a: " << a << endl; // 123
        int a{456};
        cout << "内部的 a: " << a << endl; // 456
        a = a + 1;

        cout << "内部的 a: " << a << endl; // 457

        // 使用限定符号访问全局变量
        cout << "全局的 a: " << ::a << endl; // 1
    }
    cout << "外部的 a: " << a << endl; // 123
    cout << "全局的 a: " << ::a <<endl; // 1
}