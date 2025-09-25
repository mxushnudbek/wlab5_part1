#include <iostream>
using namespace std;
int main() {
    int n;
    cout << "Input: ";
    cin >> n;
    bool isPrime = true;
    if (n <= 1) isPrime = false;
    else {
        for (int i = 2; i * i <= n; i++) {
            if (n % i == 0) {
                isPrime = false;
                break;}
        }
    }
    if (isPrime)
        cout << "Output: Number is prime" << endl;
    else
        cout << "Output: Number is not prime" << endl;
    return 0;
}