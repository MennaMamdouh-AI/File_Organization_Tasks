#include <iostream>
#include <string>
using namespace std;

int main() {
    string names[4] = {
        "Hadeer Mahmoud",
        "Youssef Ali",
        "Ahmed Mostafa",
        "Esraa Ebrahim"
    };

    // Sort ascending (Bubble Sort)
    for (int i = 0; i < 4 - 1; i++) {
        for (int j = 0; j < 4 - 1 - i; j++) {
            if (names[j] > names[j + 1]) {
                string temp = names[j];
                names[j] = names[j + 1];
                names[j + 1] = temp;
            }
        }
    }

    cout << "Names in ascending order:" << endl;
    for (int i = 0; i < 4; i++) {
        cout << names[i] << endl;
    }

    return 0;
}