#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    int c1 = 0, c2 = 0, c3 = 0, c4 = 0;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        if (x == 1) c1++;
        else if (x == 2) c2++;
        else if (x == 3) c3++;
        else c4++;
    }

    int taxis = c4 + c3 + c2 / 2;
    int rem1 = max(0, c1 - c3);

    if (c2 % 2 == 1) {
        taxis++;
        rem1 = max(0, rem1 - 2);
    }

    taxis += (rem1 + 3) / 4;

    cout << taxis << '\n';
    return 0;
}