#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ifstream inFile("Student.txt");
    if (!inFile.is_open()) {
        cerr << "Error: Could not open Student.txt" << endl;
        return 1;
    }

    string line;
    cout << "--- Student Record ---" << endl;
    while (getline(inFile, line)) {
        cout << line << endl;
    }

    inFile.close();
    return 0;
}
