#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    string content;
    ifstream inFile("welcome.txt");
    getline(inFile, content);
    inFile.close();

    cout << "Original: " << content << endl;

    size_t pos = content.find("body");
    if (pos != string::npos) {
        content.replace(pos, 4, "one");
    }

    ofstream outFile("welcome.txt");
    outFile << content;
    outFile.close();

    cout << "Updated: " << content << endl;
    cout << "File updated successfully!" << endl;
    return 0;
}