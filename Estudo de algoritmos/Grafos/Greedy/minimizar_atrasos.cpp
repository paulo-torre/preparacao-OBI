#include <bits/stdc++.h>
using namespace std;

struct task
{
    int duracao, deadline;
};


int main() {
    int n;
    cin >> n;

    vector<task> tasks(n);

    for (int i=0; i<n; i++) {
        cin >> tasks[i].duracao >> tasks[i].deadline;
    }

    sort(tasks.begin(), tasks.end(), [](auto& a, auto& b){
        return a.deadline < b.deadline;
    });

    int now = 0;
    int max_lateness = 0;

    for (auto& task : tasks) {
        now += task.duracao;
        max_lateness = max(max_lateness, now-task.deadline);
    }

    cout << max_lateness << '\n';

    return 0;
}