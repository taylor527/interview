#include <iostream>
#include <random>
#include "message.h"

Message::Message(int fromUserId, int toUserId, std::string& messageContent) :
    FromUserId{ fromUserId },
    ToUserId { toUserId },
    MessageContent { messageContent },
    MessageId { createMessageId() } {
        MsgCount += 1; // 静态成员变量累加
    }

void Message::sendMessage() {
    cout << "From: " << FromUserId << endl
    << "To: " << ToUserId << endl
    << "Message: " << MessageContent << endl
    << "MessageId: " << MessageId << endl;
}

int Message::createMessageId() {
    std::random_device dev;
    return dev();
}