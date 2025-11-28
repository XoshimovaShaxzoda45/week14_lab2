#include <iostream>
using namespace std;

int main() {
    int arr[5] = {10, 20, 30, 40, 50};
    int index;
    cin >> index;

    try {
        if (index < 0 || index > 4) {
            throw "Index out of range!";
        }

        cout << arr[index];
    }
    catch (const char* msg) {
        cout << msg;
    }

    return 0;
}
