#include <iostream>
#include <memory>
using namespace std;
// 共享指针 shared_ptr,共享指针内部会记录持有者的个数 （被引用的次数）
// 随着应用程序的运行，持有者会一个个诞生，一个个消亡，当共享指针不再存在持有者时，会自动释放资源
class MyClass {
public:
    int val;
    MyClass() {
        val = 123;
    }

    ~MyClass() {
        cout << "MyClass destructor" << endl;
    }
};
int main() {
    {
        // shared_ptr<MyClass> myClass0 = make_shared<MyClass>();

        // cout << "myClass0 useCount: " << myClass0.use_count() << endl;

        // {
        //     shared_ptr<MyClass> myClass1 { myClass0 };

        //     cout << "myClass0 useCount: " << myClass0.use_count() << endl;
        //     cout << "myClass1 useCount: " << myClass1.use_count() << endl;

        //     {
        //         shared_ptr<MyClass> myClass2 { myClass1 };

        //         cout << "myClass1 useCount: " << myClass1.use_count() << endl;
        //         cout << "myClass2 useCount: " << myClass2.use_count() << endl;
        //     }
        // }

        // MyClass* class1 { new MyClass() };
        // class1 = new MyClass();
        
        shared_ptr<MyClass> myClass1 = make_shared<MyClass>();
        myClass1 = make_shared<MyClass>();
        cout << "myClass1 useCount: " << myClass1.use_count() << endl;
    }
}