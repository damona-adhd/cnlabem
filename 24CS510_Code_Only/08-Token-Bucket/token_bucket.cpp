#include <iostream>
using namespace std;

int main() {
    int bucketSize, tokenRate, n, packet;
    int tokens = 0;

    cout << "Enter the bucket size: ";
    cin >> bucketSize;
    cout << "Enter the token rate: ";
    cin >> tokenRate;
    cout << "Enter the number of packets: ";
    cin >> n;

    for (int i = 1; i <= n; i++) {
        tokens += tokenRate;
        if (tokens > bucketSize) tokens = bucketSize;

        cout << "Enter the packet size: ";
        cin >> packet;

        if (packet <= tokens) {
            tokens -= packet;
            cout << "Packet transmitted\n";
        } else {
            cout << "Packet dropped\n";
        }

        cout << "Remaining tokens: " << tokens << endl;
    }

    return 0;
}
