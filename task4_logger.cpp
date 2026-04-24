#include <iostream>
#include <fstream>
#include <ctime>
using namespace std;

int main() {
    ofstream file("system_log.txt", ios::app);

    time_t now = time(0);
    string timestamp = ctime(&now);
    // remove newline from ctime output
    timestamp.erase(timestamp.find('\n'));

    file << "System started at: " << timestamp << "\n";
    file.close();

    cout << "Log entry added." << endl;
    return 0;
}
