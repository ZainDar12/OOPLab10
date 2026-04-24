#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
using namespace std;

int main() {
    ifstream file("story.txt");
    if (!file) {
        cout << "Could not open story.txt" << endl;
        return 1;
    }

    string line, word;
    while (getline(file, line)) {
        istringstream ss(line);
        while (ss >> word) {
            cout << word << "\n";
        }
    }

    file.close();
    return 0;
}
