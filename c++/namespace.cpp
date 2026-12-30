#include <iostream>
namespace DBClient {
    void save() {

    }
}

namespace { // 匿名命名空间
    int a = 2;
}

namespace DBCloud {
    void save() {
        a += 1; // 可以访问匿名名称空间的变量
    }
}

using namespace std;

void testStaticVar() {
    static int a {1};
    cout << a << endl;
    a = a + 1;
}

int main() {
    std::cout << a << std::endl;
    testStaticVar();
    testStaticVar();
    testStaticVar();
    return 0;
}