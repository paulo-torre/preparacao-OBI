#include <iostream>
#include <vector>
#define N 5

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    bool isIncreasing = true;
    bool isDecreasing = true;
    
    int lastNumber;
    cin >> lastNumber;

    for (int i=1; i<N; i++) {
        int currNumber;
        cin >> currNumber;

        if (currNumber > lastNumber) {
            isDecreasing = false;
        } else {
            isIncreasing = false;
        }

        if (!isIncreasing && !isDecreasing) break;

        lastNumber = currNumber;
    }

    if (isIncreasing) {
        cout << "C\n";
    } else if (isDecreasing) {
        cout << "D\n";
    } else {
        cout << "N\n";
    }

    return 0;
}