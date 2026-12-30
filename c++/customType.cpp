#include <random>
#include <iostream>
#include <format>

using namespace std;
class Message {
public:
    Message(const Message& msg) = delete;
    void operator=(const Message& msg) = delete;

    ~Message() {
        instance = nullptr;
    }

    static Message* getInstance() {
        if (instance == nullptr) {
            instance = new Message();
        }
        return instance;
    }

    int MessageId;
private:
    Message(): MessageId { createMessageId() } {}
    int createMessageId() {
        std::random_device dev;
        return dev();
    }
    static inline Message* instance { nullptr };
};

int main() {
    Message* msg1 { Message::getInstance() };
    Message* msg2 { Message::getInstance() };
    bool same = msg1 == msg2;
    cout << same << endl;
    return 0;
}