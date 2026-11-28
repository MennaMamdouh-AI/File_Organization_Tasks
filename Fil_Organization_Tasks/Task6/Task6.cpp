#include <iostream>
#include <fstream>
using namespace std;

int main() {
    int grade;
    int gradeToDelete;
    bool found = false;

    // 1. Create file and write five integer grades
    ofstream outFile("grades.txt");
    cout << "Enter 5 grades:" << endl;
    for (int i = 0; i < 5; i++) {
        cout << "Grade " << i + 1 << ": ";
        cin >> grade;
        outFile << grade << endl;
    }
    outFile.close();

    // 2. Read and print grades
    ifstream inFile("grades.txt");
    cout << "\nGrades in file:" << endl;
    while (inFile >> grade) {
        cout << grade << endl;
    }
    inFile.close();

    // 3. Ask user for grade to delete
    cout << "\nEnter grade to delete: ";
    cin >> gradeToDelete;

    ifstream inFile2("grades.txt");
    ofstream tempFile("temp.txt");

    while (inFile2 >> grade) {
        if (grade == gradeToDelete && !found) {
            found = true; // skip this grade (delete it)
        } else {
            tempFile << grade << endl;
        }
    }
    inFile2.close();
    tempFile.close();

    // 4. Replace original file
    if (found) {
        remove("grades.txt");
        rename("temp.txt", "grades.txt");
        cout << "Grade deleted successfully!" << endl;
    } else {
        remove("temp.txt");
        cout << "Error: Grade not found!" << endl;
    }

    return 0;
}