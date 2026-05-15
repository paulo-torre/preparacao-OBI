/*
1. Ordena eventos por horário de término
2. Escolhe o primeiro evento
3. Para cada evento seguinte:
   - Se não conflita com o último escolhido -> escolhe
   - Senão -> ignora
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<pair<int, int>> events(n);

    for (int i=0; i<n; i++) {
        int s, f;
        cin >> s >> f;

        events[i] = {f, s};
    }

    sort(events.begin(), events.end());
    
    int max_events = 1;
    int last_event_end = events[0].first;

    for (int i=1; i<n; i++) {
        if (events[i].second >= last_event_end) {
            last_event_end = events[i].first;
            max_events++;
        }
    }

    cout << max_events << '\n';

    return 0;
}