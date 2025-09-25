#include <iostream>
using namespace std;
int main() {
    cout << "Output:";
    for (int i = 1; i <= 100; i++) {
        if (i % 5 == 0) continue;
        cout << " " << i;
    }
    cout << endl;
    return 0;
}
