#include <iostream>
using namespace std;

int power(int a, int b, int n) {
    int result = 1;
    for (int i = 0; i < b; i++)
        result = (result * a) % n;
    return result;
}

int main() {
    int p, q, n, phi, e, d, msg;

    cout << "Enter the first prime number: ";
    cin >> p;
    cout << "Enter the second prime number: ";
    cin >> q;

    n = p * q;
    phi = (p - 1) * (q - 1);

    cout << "Enter public key (e): ";
    cin >> e;

    for (d = 1; d < phi; d++) {
        if ((e * d) % phi == 1) break;
    }

    if (d == phi) {
        cout << "Invalid public key\n";
        return 0;
    }

    cout << "Enter message as a number (0 <= message < " << n << "): ";
    cin >> msg;

    if (msg < 0 || msg >= n) {
        cout << "Message must be in the range 0 to n-1.\n";
        return 1;
    }

    int encrypted = power(msg, e, n);
    int decrypted = power(encrypted, d, n);

    cout << "\n----- RSA Encryption and Decryption -----\n";
    cout << "Public key (e,n): (" << e << "," << n << ")\n";
    cout << "Private key (d,n): (" << d << "," << n << ")\n";
    cout << "Original message: " << msg << endl;
    cout << "Encrypted message: " << encrypted << endl;
    cout << "Decrypted message: " << decrypted << endl;

    return 0;
}
