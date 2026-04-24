#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ofstream file("diary.txt", ios::app);
    string line;

    cout << "Enter diary entries (type 'exit' to stop):\n";
    while (true) {
        getline(cin, line);
        if (line == "exit") break;
        file << line << "\n";
    }

    file.close();
    cout << "Diary saved." << endl;
    return 0;
}
