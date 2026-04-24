#include <iostream>
#include <fstream>
using namespace std;

struct Student {
    char name[50];
    int id;
    float gpa;
};

int main() {
    int n;
    cout << "How many students? ";
    cin >> n;
    cin.ignore();

    // write
    ofstream out("students.dat", ios::binary);
    for (int i = 0; i < n; i++) {
        Student s;
        cout << "Name: "; cin.getline(s.name, 50);
        cout << "ID: ";   cin >> s.id;
        cout << "GPA: ";  cin >> s.gpa;
        cin.ignore();
        out.write((char*)&s, sizeof(s));
    }
    out.close();

    // read back
    ifstream in("students.dat", ios::binary);
    Student s;
    cout << "\n--- Student Records ---\n";
    while (in.read((char*)&s, sizeof(s))) {
        cout << "Name: " << s.name << ", ID: " << s.id << ", GPA: " << s.gpa << "\n";
    }
    in.close();

    return 0;
}
