#include <iostream>
using namespace std;

int main() {
    int n, e, src;
    int a[30], b[30], wt[30], d[30];

    cout << "Enter the number of vertices: ";
    cin >> n;
    cout << "Enter the number of edges: ";
    cin >> e;

    if (n < 1 || n > 30 || e < 0 || e > 30) {
        cout << "Use 1-30 vertices and 0-30 edges.\n";
        return 1;
    }

    cout << "Enter edges (from to weight):\n";
    for (int i = 0; i < e; i++)
        cin >> a[i] >> b[i] >> wt[i];

    cout << "Enter start vertex (0 to " << n - 1 << "): ";
    cin >> src;
    if (src < 0 || src >= n) {
        cout << "Invalid source vertex.\n";
        return 1;
    }

    for (int i = 0; i < n; i++) d[i] = 9999;
    d[src] = 0;

    for (int i = 1; i < n; i++) {
        for (int j = 0; j < e; j++) {
            int u = a[j], v = b[j], w = wt[j];
            if (u < 0 || u >= n || v < 0 || v >= n) {
                cout << "Invalid edge vertex.\n";
                return 1;
            }
            if (d[u] != 9999 && d[u] + w < d[v])
                d[v] = d[u] + w;
        }
    }

    for (int j = 0; j < e; j++) {
        if (d[a[j]] != 9999 && d[a[j]] + wt[j] < d[b[j]]) {
            cout << "Negative cycle\n";
            return 0;
        }
    }

    cout << "Shortest distances:\n";
    for (int i = 0; i < n; i++)
        cout << i << " -> " << d[i] << endl;

    return 0;
}
