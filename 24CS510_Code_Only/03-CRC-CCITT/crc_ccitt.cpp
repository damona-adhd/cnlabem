#include <iostream>
#include <string>
using namespace std;

string crc(string data) {
    const string generator = "10001000000100001";

    for (int i = 0; i + 16 < (int)data.size(); i++) {
        if (data[i] == '1') {
            for (int j = 0; j < 17; j++)
                data[i + j] = (data[i + j] == generator[j]) ? '0' : '1';
        }
    }

    return data.substr(data.size() - 16);
}

bool isBinary(const string& s) {
    if (s.empty()) return false;
    for (char c : s)
        if (c != '0' && c != '1') return false;
    return true;
}

int main() {
    string data, remainder, received;

    cout << "Enter binary data: ";
    cin >> data;

    if (!isBinary(data)) {
        cout << "Invalid input. Enter only 0s and 1s.\n";
        return 1;
    }

    remainder = crc(data + string(16, '0'));
    cout << "CRC: " << remainder << endl;
    cout << "Codeword: " << data + remainder << endl;

    cout << "Enter received codeword: ";
    cin >> received;

    if (!isBinary(received) || received.size() < 17) {
        cout << "Invalid received codeword.\n";
        return 1;
    }

    if (crc(received) == string(16, '0'))
        cout << "No error detected\n";
    else
        cout << "Error detected\n";

    return 0;
}
