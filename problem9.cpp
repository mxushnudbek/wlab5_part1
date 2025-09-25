#include <iostream>
using namespace std;
int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    int sum = 0;
    for (int i = 1; i <= n; i++) {
        int square = i * i;
        cout << i << "*" << i << "=" << square << endl;
        sum += square;
    }
    cout << "Total sum: " << sum << endl;
    return 0;
}