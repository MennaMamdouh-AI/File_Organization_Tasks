#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    char name[20];
    int id;
    float grade;
    char choice;

    ofstream outFile("students.txt", ios::app);

    do {
        cout << "Enter student name: ";
        cin.ignore();
        cin.getline(name, 20);

        cout << "Enter student ID: ";
        cin >> id;

        cout << "Enter student grade: ";
        cin >> grade;

        outFile << name << ", " << id << ", " << grade << " $" << endl;
        cout << "Record added!" << endl;

        cout << "Do you want to add another student? (y/n): ";
        cin >> choice;
    } while (choice == 'y' || choice == 'Y');

    outFile.close();
    cout << "All records saved to students.txt" << endl;
    return 0;
}