#include <iostream>
using namespace std;

// Resource Acquisition Is Initialization
// 资源获得即初始化，用于一个实例离开作用域时，自动释放已获取的资源。

class Message {
public:
    Message(): val {"Long string"} {}
    ~Message() {
    }

    void SendMessage() {
        cout << val << endl;
    }
    string val;
};

// 这类型负责管理 message 的释放工作

class MessageRAII {
public: 
    Message* msgObj;
    MessageRAII(): msgObj { new Message()} {};
    ~MessageRAII() {
        cout << "delete msgobj" << endl;
        delete msgObj;
    }
    Message* get() {
        return msgObj;
    }
};

int main() {
    {
        MessageRAII msgRAIIObj;
        msgRAIIObj.get()->SendMessage();
    }
}