#include <iostream>
using namespace std;

int main() {
    string s;
    cin>>s;
    try {
        if (s.length() > 10) {
            throw runtime_error("more than 10");
        }
        cout << s << endl;
    }
    catch (runtime_error& e) {
        cout << e.what();
    }
    }
