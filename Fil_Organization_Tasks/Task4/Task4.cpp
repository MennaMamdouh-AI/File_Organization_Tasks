#include <iostream>
#include <fstream>
#include <string>
#include <vector>
using namespace std;

struct Person {
    string name;
    int age;
};

int main() {
    int n;
    cout << "How many persons do you want to add? ";
    cin >> n;

    ofstream outFile("persons.txt");
    for (int i = 0; i < n; i++) {
        Person p;
        cout << "Enter name of person " << i + 1 << ": ";
        cin >> p.name;
        cout << "Enter age of person " << i + 1 << ": ";
        cin >> p.age;
        outFile << p.name << " " << p.age << endl;
    }
    outFile.close();
    cout << "Persons saved to persons.txt" << endl;

    vector<Person> persons;
    ifstream inFile("persons.txt");
    Person p;
    while (inFile >> p.name >> p.age) {
        persons.push_back(p);
    }
    inFile.close();

    Person younger = persons[0];
    Person older = persons[0];
    for (int i = 1; i < persons.size(); i++) {
        if (persons[i].age < younger.age) younger = persons[i];
        if (persons[i].age > older.age) older = persons[i];
    }

    cout << "Younger: " << younger.name << " " << younger.age << endl;
    cout << "Older: " << older.name << " " << older.age << endl;

    ofstream resFile("results.txt");
    resFile << "Younger: " << younger.name << " " << younger.age << endl;
    resFile << "Older: " << older.name << " " << older.age << endl;
    resFile.close();

    cout << "Results saved to results.txt" << endl;
    return 0;
}