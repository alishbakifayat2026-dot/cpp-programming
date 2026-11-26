#include <iostream>
using namespace std;
int main() {
    float temp;
    cout << "Enter patient's temperature in Celsius: ";
    cin >> temp;

    if (temp >= 39) {
        cout << "High Fever Alert: Seek Medical Assessment" << endl;
    }
    return 0;
}