#include <iostream>
#include <fstream>
#include <stdexcept>
using namespace std;

int main() {
    ifstream file("data.txt");
    try {
        if (!file.is_open()) {
            throw runtime_error("Can't open file");
        }
        int num;
        file >> num;
        cout << num << endl;
    }
    catch (runtime_error &e) {
        cout << e.what();
    }
}