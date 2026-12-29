#include <bits/stdc++.h>
using namespace std;

void solve(int q, const vector<long long>& x) {
    for (int i = 0; i < q; i++) {
        long long m;
        cin >> m;
        int cnt = static_cast<int>(upper_bound(x.begin(), x.end(), m) - x.begin());
        cout << cnt << '\n';
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<long long> x(n);
    for (int i = 0; i < n; i++) {
        cin >> x[i];
    }
    sort(x.begin(), x.end());

    int q;
    cin >> q;
    solve(q, x);
    return 0;
}