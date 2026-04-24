#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    fstream file("backup_log.txt", ios::app | ios::in | ios::out);
    string entry;

    cout << "Enter log messages (type 'exit' to stop):\n";
    while (true) {
        getline(cin, entry);
        if (entry == "exit") break;

        file << entry << "\n";
        cout << "File size: " << file.tellp() << " bytes\n";
    }

    file.close();
    return 0;
}
