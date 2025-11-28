#include <iostream>
#include <string>
using namespace std;

int main() {
    int num;
    cin >> num;
    try {
        if (num == 0) {
            throw 0;
        }
        else if (num < 0) {
            throw string("Negative number");
        }
        else {
            cout << "Valid" << endl;
        }
    }
    catch (int x) {
        cout << "Zero number" << endl;
    }
    catch (string s) {
        cout << s << endl;
    }
    return 0;
}
