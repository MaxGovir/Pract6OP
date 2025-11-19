#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    int A[100]; // простий статичний масив
    cout << "Enter " << n << " numbers:\n";
    for (int i = 0; i < n; i++) {
        cin >> A[i];
    }

    int P;
    cout << "Enter P: ";
    cin >> P;

    // 1. Min
    int mn = A[0];
    for (int i = 1; i < n; i++) {
        if (A[i] < mn)
            mn = A[i];
    }

    // 2. Index max plus
    int maxPos = -1000000;
    int maxPosIndex = -1;

    for (int i = 0; i < n; i++) {
        if (A[i] > 0 && A[i] > maxPos) {
            maxPos = A[i];
            maxPosIndex = i;
        }
    }

    // 3. Min > P
    int best = 1000000000;
    bool found = false;

    for (int i = 0; i < n; i++) {
        if (A[i] > P && A[i] < best) {
            best = A[i];
            found = true;
        }
    }

    // 4. Last P
    int lastIndex = -1;
    for (int i = 0; i < n; i++) {
        if (A[i] == P)
            lastIndex = i;
    }

    // 5. Number of hits P
    int countP = 0;
    for (int i = 0; i < n; i++) {
        if (A[i] == P)
            countP++;
    }

    
    cout << "1) Min value = " << mn << endl;
    cout << "2) Index of max positive = " << maxPosIndex << endl;

    if (found)
        cout << "3) Min value > P = " << best << endl;
    else
        cout << "3) No value > P\n";

    cout << "4) Last index of P = " << lastIndex << endl;
    cout << "5) Count of P = " << countP << endl;

    return 0;
}
