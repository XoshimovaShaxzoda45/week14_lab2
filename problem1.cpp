#include <iostream>
#include <stdexcept>
using namespace std;

int main() {
    int a, b;
    cin >> a >> b;
    try{
     if (b==0) {
         throw runtime_error("Devision by 0 B!");
     }
    cout << a/b << endl;}
    catch (runtime_error &e) {
        cout << e.what();
    }
    return 0;
}
