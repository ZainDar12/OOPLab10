#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    string name, message;

    cout << "Enter recipient's name: ";
    getline(cin, name);
    cout << "Enter your message: ";
    getline(cin, message);

    ofstream file("greeting.txt");
    file << "Dear " << name << ",\n" << message << "\nBest Regards!" << endl;
    file.close();

    cout << "Greeting saved to greeting.txt" << endl;
    return 0;
}
