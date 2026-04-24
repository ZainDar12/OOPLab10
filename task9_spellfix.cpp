#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    fstream file("draft.txt", ios::in | ios::out);
    if (!file) {
        cout << "Could not open draft.txt" << endl;
        return 1;
    }

    string content((istreambuf_iterator<char>(file)), istreambuf_iterator<char>());

    size_t pos = content.find("teh");
    if (pos == string::npos) {
        cout << "No typo found." << endl;
        return 0;
    }

    // go to that position and overwrite
    file.seekp(pos);
    file.write("the", 3);
    file.close();

    cout << "Fixed 'teh' at position " << pos << endl;
    return 0;
}
