#include <iostream>
#include <map>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int N, M;
    cin >> N >> M;

    map<int, int> houses;
    int total_time = 0;
    int curr_house_num = 0;

    for (int i=0; i<N; i++) {
        int house_num;
        cin >> house_num;
        houses[house_num] = i;

        if (i == 0) {
            curr_house_num = house_num;
        }
    }

    for (int i=0; i<M; i++) {
        int next_house_num;
        cin >> next_house_num;

        total_time += abs(houses[next_house_num] - houses[curr_house_num]);

        curr_house_num = next_house_num;
    }

    cout << total_time << '\n';

    return 0;
}