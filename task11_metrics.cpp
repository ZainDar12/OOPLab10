#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    ifstream in("article.txt");
    if (!in) {
        cout << "Could not open article.txt" << endl;
        return 1;
    }

    int chars = 0, words = 0, lines = 0, puncts = 0;
    string line;

    while (getline(in, line)) {
        lines++;
        chars += line.size();

        istringstream ss(line);
        string word;
        while (ss >> word) words++;

        for (char c : line) {
            if (ispunct(c)) puncts++;
        }
    }
    in.close();

    ofstream out("report.txt");
    out << "File Analysis Report\n";
    out << "--------------------\n";
    out << "Total characters : " << chars  << "\n";
    out << "Total words      : " << words  << "\n";
    out << "Total lines      : " << lines  << "\n";
    out << "Punctuation marks: " << puncts << "\n";
    out.close();

    cout << "Report saved to report.txt" << endl;
    return 0;
}
