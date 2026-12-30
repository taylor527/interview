#include <iostream>
#include <string>

int main() {
    std::string a{"allend ' \" allend"};
    std::cout << a << std::endl;

    // 模板字符串
    std::string s{R"(allen ' " allen)"};

    std::cout << s << std::endl;

    std::string s2{R"---(riverliuriverliu )" riverliu riverliuriver)---"};
    std::cout << s2 << std::endl;
}