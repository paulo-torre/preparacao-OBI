#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;

    int numero_divisores = 1;
    
    for (int i = 2; n>1; i++) {
        int count = 0;
        while (n % i == 0) {
            count++;
            n /= i;
        }
        numero_divisores *= count + 1;
    }
    
    cout << numero_divisores << '\n';
}