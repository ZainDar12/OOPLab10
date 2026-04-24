#include <iostream>
#include <fstream>
#include <cctype>
using namespace std;

int main() {
    ifstream file("secret.txt");
    if (!file) {
        cout << "Could not open secret.txt" << endl;
        return 1;
    }

    int count = 0;
    char ch;
    while (file.get(ch)) {
        if (isupper(ch)) count++;
    }

    file.close();
    cout << "Uppercase letters (signals): " << count << endl;
    return 0;
}
