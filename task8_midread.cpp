#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ifstream file("article.txt");
    if (!file) {
        cout << "Could not open article.txt" << endl;
        return 1;
    }

    // find file size
    file.seekg(0, ios::end);
    streampos size = file.tellg();
    file.seekg(size / 2);

    // print 10 lines from midpoint
    string line;
    int count = 0;
    while (count < 10 && getline(file, line)) {
        cout << line << "\n";
        count++;
    }

    file.close();
    return 0;
}
