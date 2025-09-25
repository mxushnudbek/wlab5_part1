#include <iostream>
using namespace std;
int main() {
    int n;
    cout << "Input: n=";
    cin >> n;
    cout << "Output:";
    for (int i = 10; i <= n; i += 10) {
        cout << "  " << i;
    }
    cout << endl;
    return 0;
}