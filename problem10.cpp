#include <iostream>
#include <climits>
using namespace std;
int main() {
    int num;
    int maxNum = INT_MIN;
    cout << "Enter integers (enter 0 to stop): ";
    while (true) {
        cin >> num;
        if (num == 0) {
            break;}
        if (num > maxNum) {
            maxNum = num;
        }
    }
    if (maxNum == INT_MIN) {
        cout << "No numbers were entered." << endl;
    } else {
        cout << "Max is " << maxNum << endl;
    }
    return 0;
}