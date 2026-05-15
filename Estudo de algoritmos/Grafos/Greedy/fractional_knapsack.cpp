#include <bits/stdc++.h>
using namespace std;

struct Item {
    int weight;
    int val;
};

int main() {
    int n, w;
    cin >> n >> w;

    vector<Item> items(n);

    for (int i=0; i<n; i++) {
        cin >> items[i].weight >> items[i].val;
    }

    double total = 0;

    sort(items.begin(), items.end(), [](Item item_a, Item item_b){
        return item_a.val * item_b.weight > item_b.val * item_a.weight;
    });

    for (auto& item : items) {
        int weight_to_add = min(item.weight, w);
        double ratio = (double)item.val/item.weight;
        total += weight_to_add*ratio;
        w -= weight_to_add;

        if (w == 0) break;
    }

    cout << fixed << setprecision(2) << total << '\n';

    return 0;
}