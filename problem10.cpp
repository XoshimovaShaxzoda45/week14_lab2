#include <iostream>
using namespace std;

int main() {
    try {
        int num;
        cin >> num;
        if(num == 0) {
            throw num;
        }
        cout << "Number is fine" << endl;
    }
    catch (...) {
        cout << "Exception occurred" << endl;
    }
    cout << "Done" << endl;

    return 0;
}
