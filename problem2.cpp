#include <iostream>
using namespace std;
int main() {
    int sum = 0;
    cout << "Output:";
    for (int i = 1; i <= 10; i++) {
        cout << " " << i;
        sum += i;
    }
    cout << endl;
    cout << "Sum = " << sum << endl;
    return 0;
}