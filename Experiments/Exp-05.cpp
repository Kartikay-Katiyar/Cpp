#include <iostream>
using namespace std;

int main() {
    int num;

    // Ask the user for a number
    cout << "Enter a number: ";
    cin >> num;

    // Loop from 1 to 10
    for (int i = 1; i <= 10; i++) {
        cout << num << " x " << i << " = " << num * i << endl;
    }

    return 0;
}
