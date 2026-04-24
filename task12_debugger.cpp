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

    long offset;
    cout << "Enter byte offset: ";
    cin >> offset;

    cout << "Position before seek: " << file.tellg() << "\n";
    file.seekg(offset);
    cout << "Position after seek : " << file.tellg() << "\n\n";

    char buf[101] = {};
    file.read(buf, 100);
    cout << "--- Next 100 characters ---\n" << buf << "\n";

    file.close();
    return 0;
}
