#include <iostream>
#include <string>
using namespace std;

int main() {
    int n;
    string frame[20], temp;

    cout << "Enter the number of frames: ";
    cin >> n;

    if (n < 1 || n > 20) {
        cout << "Enter between 1 and 20 frames.\n";
        return 1;
    }

    for (int i = 0; i < n; i++) {
        cout << "Frame " << i + 1 << ": ";
        cin >> frame[i];
    }

    cout << "\nFrames before sorting:\n";
    for (int i = 0; i < n; i++)
        cout << "Frame " << i + 1 << ": " << frame[i] << endl;

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (frame[j] > frame[j + 1]) {
                temp = frame[j];
                frame[j] = frame[j + 1];
                frame[j + 1] = temp;
            }
        }
    }

    cout << "\nFrames after sorting:\n";
    for (int i = 0; i < n; i++)
        cout << "Frame " << i + 1 << ": " << frame[i] << endl;

    return 0;
}
