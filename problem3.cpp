#include <iostream>
using namespace std;

int main() {
    int n;
    cin >>n;
    try {
        if (n<0) {
            throw runtime_error("Negative values not allowed");
        }
        cout << n*n << endl;
    }
    catch (runtime_error& e) {
        cout << e.what();
    }
}