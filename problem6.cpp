#include <iostream>
using namespace std;

int main() {
    int num;
    cin >> num;
    try {
        if (num > 100) {
            throw num;
        }
        cout << "Number is okay: " << num << endl;
    }
    catch (int x) {
        cout << "Error: " << x << endl;
    }

    return 0;
}
