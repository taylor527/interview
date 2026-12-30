#pragma once
#include <string>
using namespace std;

class Message {
public:
    Message(int fromUserId, int toUserId, string& messageContent);
    void sendMessage();
    const int MessageId;
    const int ToUserId;
    const int FromUserId;
    const string& MessageContent;
    static inline int MsgCount{0};
private:
    int createMessageId();
};