#include <string>
#include "message.h"

using namespace std;

int main() {
    string msgContent { "明天准备开会。" };
    Message* msg { new Message(12, 34, msgContent )};

    msg->sendMessage();
    delete msg;

    return 0;
}