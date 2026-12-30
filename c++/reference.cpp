#include <iostream>
using namespace std;
// 应用的最大价值是避免复制
// 复制数据有 cpu 开销和内存开销

void method2(int& param) {
    param += 1;
    cout << "method2 inner: " << param << endl;
}

void method1(int param) {
    param = param + 1;
    cout << "method1 inner: " << param << endl;
}

int main() {
    int a { 1 };
    int& refA { a };
    cout << refA << endl;
}