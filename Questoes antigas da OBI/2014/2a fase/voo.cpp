#include <iostream>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    
    vector<int> horarios(4);
    for (int i=0; i<4; i++) {
        string entrada;
        cin >> entrada;
        
        int h, m;
        sscanf(entrada.c_str(), "%d:%d", &h, &m);

        horarios[i] = h*60 + m;
    }

    int tempo = (horarios[1] + horarios[3] - horarios[0] - horarios[2]) / 2;
    int fuso = (horarios[1] + horarios[2] - horarios[0] - horarios[3]) / 2 / 60;

    if (tempo < 0) {
        if (fuso < 0) {
            fuso += 12;
        } else {
            fuso -= 12;
        }
        tempo += 720;
    }

    cout << tempo << ' ' << fuso << '\n';
    return 0;
}