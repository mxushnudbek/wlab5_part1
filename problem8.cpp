#include <iostream>
using namespace std;
int main() {
    int n;
    cout << "Input: ";
    cin >> n;
    int rev = 0;
    while (n > 0) {
        rev = rev * 10 + n % 10;
        n /= 10;
    }
    cout << "Output: " << rev << endl;
    return 0;
}