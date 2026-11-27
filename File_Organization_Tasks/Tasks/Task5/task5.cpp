#include <iostream>
#include <fstream>
#include <cstring>
using namespace std;

int main() {
    ofstream outFile("students.txt", ios::app);
    if (!outFile.is_open()) {
        cerr << "Error opening file.\n";
        return 1;
    }

    char choice = 'y';
    while (choice == 'y' || choice == 'Y') {
        char name[20];
        int id;
        float grade;
        char delim = '$';

        cin.ignore();
        cout << "Enter Name: ";
        cin.getline(name, 20);

        cout << "Enter ID: ";
        cin >> id;

        cout << "Enter Grade: ";
        cin >> grade;

        outFile << name << ", " << id << ", " << grade << " " << delim << "\n";

        cout << "Add another record? (y/n): ";
        cin >> choice;
    }

    outFile.close();
    cout << "Records saved to students.txt\n";
    return 0;
}
