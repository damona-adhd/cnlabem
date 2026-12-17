#include <iostream>
using namespace std;

int main() {
    int bucketSize, outputRate, n, packet;
    int stored = 0;

    cout << "Enter bucket size: ";
    cin >> bucketSize;
    cout << "Enter output rate: ";
    cin >> outputRate;
    cout << "Enter the number of packets: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cout << "Enter packet size: ";
        cin >> packet;

        if (packet + stored > bucketSize) {
            cout << "Packet dropped\n";
        } else {
            stored += packet;
            cout << "Packet accepted\n";
        }

        if (stored > 0) {
            int sent = (stored < outputRate) ? stored : outputRate;
            stored -= sent;
            cout << "Packets sent: " << sent << endl;
            cout << "Packets remaining: " << stored << endl;
        }
        cout << endl;
    }

    return 0;
}
