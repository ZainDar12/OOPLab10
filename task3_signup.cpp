#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ofstream file("signup.txt", ios::app);
    string name, email, choice;

    do {
        cout << "Enter name: ";
        getline(cin, name);
        cout << "Enter email: ";
        getline(cin, email);

        file << "Name: " << name << ", Email: " << email << "\n";

        cout << "Add another? (y/n): ";
        getline(cin, choice);
    } while (choice == "y");

    file.close();
    cout << "Registrations saved to signup.txt" << endl;
    return 0;
}
