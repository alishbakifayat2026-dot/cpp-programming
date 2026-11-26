#include <iostream>
using namespace std;
int main() {
    int timeLeft;
    cout << "Enter remaining exam time in minutes: ";
    cin >> timeLeft;

    if (timeLeft <= 5) {
        cout << "Warning: Exam Is About to End" << endl;
    }
    return 0;
}