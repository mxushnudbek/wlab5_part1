#include <iostream>
using namespace std;
int main() {
    int n;
    cout << "Input: ";
    cin >> n;
    double grade, credit;
    double totalPoints = 0, totalCredits = 0;
    for (int i = 0; i < n; i++) {
        cin >> grade >> credit;
        totalPoints += grade * credit;
        totalCredits += credit;
    }
    double GPA = totalPoints / totalCredits;
    cout << "Output: Your total GPA is " << GPA << endl;
    return 0;
}