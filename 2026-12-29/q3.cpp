#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    long long l;
    cin >> n >> l;

    vector<long long> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    sort(a.begin(), a.end());

    long long max_gap = 0;
    for (int i = 0; i + 1 < n; i++) {
        max_gap = max(max_gap, a[i + 1] - a[i]);
    }

    double ans = max({
        static_cast<double>(a[0]),
        static_cast<double>(l - a[n - 1]),
        max_gap / 2.0
    });

    cout << fixed << setprecision(10) << ans << '\n';
    return 0;
}