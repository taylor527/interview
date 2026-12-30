#include <iostream>
#include <vector>
using namespace std;

template <typename T>
T getLargetNumber(const vector<T>& vect) {
    T largetNumber {vect.at(0)};
    for (auto& val: vect) {
        if (val > largetNumber) {
            largetNumber = val;
        }
    }
    return largetNumber;
}

template <typename T1, typename T2>
auto getBiggerNum(T1 param1, T2 param2) {
    return param1 > param2 ? param1 : param2;
}

// 模板类： 键值对
template <typename T>
class KeyValPair {
public:
    KeyValPair(string k, T v) : key {k}, value { v } {};
    string key;
    T value;
};

// 模板类，键值字典
template <typename T>
class Dic {
public:
    Dic()=default;
    void PushBack(KeyValPair<T> val) {
        vect.push_back(val);
    }
    auto operator[](string key) {
        for (KeyValPair<T> pair: vect) {
            if (pair.key == key) {
                return pair.value;
            }
        }
    }
    vector<KeyValPair<T>> vect;
};

int main() {
    vector<int> vect1 {1,2,3,4,5,6,7,8,9,10};
    vector<double> vect2 {1.1,2.2,3.3,4.4,5.5,6.6,7.7};

    auto result1 = getLargetNumber(vect1);
    auto result2 = getLargetNumber(vect2);

    cout << "result1: " << result1 << endl;
    cout << "result2: " << result2 << endl;

    int a {123};
    double b {987.654};
    auto result3 = getBiggerNum(a, b);
    cout << "result3: " << result3 << endl;

    Dic<int> dic;
    dic.PushBack({"test1", 123});
    dic.PushBack({ "test2",  456});
    dic.PushBack({"test3", 789});
    cout << dic["test2"] << endl;
}