#include <iostream>
#include <stdexcept>
using namespace std;
void myFunction() {
    throw runtime_error("Exception from function");
}
int main() {
    try {
        myFunction();
    }
    catch (...) {
        cout << "Caught in main" << endl;
    }

    return 0;
}
