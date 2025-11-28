#include <iostream>
using namespace std;
class MyError {
public:
    string message;
    MyError(string msg) {
        message = msg;
    }
};
int main() {
    int n;
    cin >> n;
    try {
        if (n % 2 != 0) {
            throw MyError("Odd number!");
        }cout << "Even";
    }
    catch (MyError &e) {
        cout << e.message;
    }
    return 0;
}
