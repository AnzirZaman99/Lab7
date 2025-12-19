#include <iostream>
using namespace std;

int main() {
    int scores[5];

    // Input scores
    for (int i = 0; i < 5; i++) {
        cout << "Enter score for student " << i + 1 << ": ";
        cin >> scores[i];
    }

    cout << "\nStudent Scores:\n";

    // Output scores
    for (int i = 0; i < 5; i++) {
        cout << "Student " << i + 1 << ": " << scores[i] << endl;
    }

    return 0;
}
