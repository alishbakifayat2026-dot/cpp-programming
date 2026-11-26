#include <iostream>
using namespace std;
int main() {
    float balance;
    cout << "Enter current bank balance: ";
    cin >> balance;

    if (balance < 5000) {
        cout << "Minimum Balance Alert" << endl;
    }
    return 0;
}