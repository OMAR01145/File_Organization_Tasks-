#include <iostream>
#include <fstream>
#include <cstdio>
using namespace std;

int main() {
    ofstream out("grades.txt");
    if (!out) { cout << "Error creating file\n"; return 1; }
    int g;
    for (int i = 0; i < 5; i++) { cin >> g; out << g << "\n"; }
    out.close();

    ifstream in("grades.txt");
    if (!in) { cout << "Error reading file\n"; return 1; }
    while (in >> g) cout << g << " ";
    cout << "\n";
    in.close();

    int del;
    cout << "Grade to delete: ";
    cin >> del;

    ifstream src("grades.txt");
    ofstream tmp("temp.txt");
    if (!src || !tmp) { cout << "Error opening files\n"; return 1; }
    while (src >> g) if (g != del) tmp << g << "\n";
    src.close();
    tmp.close();

    remove("grades.txt");
    if (rename("temp.txt", "grades.txt") == 0) cout << "Updated successfully\n";
    else cout << "Error replacing file\n";
    return 0;
}
