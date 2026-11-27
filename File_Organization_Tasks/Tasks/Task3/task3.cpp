#include <iostream>
#include <fstream>
#include <vector>
#include <string>
using namespace std;

struct Student {
    string fullName;
    int id;
    float grade;
};

int main() {
    vector<Student> students;
    int count;

    cout << "How many students do you want to add? ";
    cin >> count;

    for (int i = 0; i < count; ++i) {
        Student s;
        cin.ignore();
        cout << "\n--- Student " << (i + 1) << " ---" << endl;
        cout << "Enter Full Name: ";
        getline(cin, s.fullName);

        cout << "Enter ID: ";
        cin >> s.id;

        cout << "Enter Grade: ";
        cin >> s.grade;

        students.push_back(s);
    }

    ofstream outFile("Students.txt");
    if (!outFile.is_open()) {
        cerr << "Error: Could not open Students.txt for writing!" << endl;
        return 1;
    }

    for (const auto& s : students) {
        outFile << s.fullName << " | " << s.id << " | " << s.grade << endl;
    }
    outFile.close();

    cout << "\nAll student records saved to Students.txt successfully!" << endl;
    return 0;
}
