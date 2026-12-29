#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n, k, min{};
    cin >> n >> k;

    vector<int> a;
    for(int i = 0; i < n; i++)
    {
        int val;
        cin >> val;
        a.push_back(val);
    }

    for(int i = 0; i < n; i++)
    {
        for(int j = i+1; j < n; j++)
        {
            if(abs(a[i] - a[j] > k))
            {
                if(a[i] > a[j])
                {
                    a[i] = a.back();
                    a.pop_back();
                }
                else{
                    a[j] = a.back();
                    a.pop_back();
                }

                n -= 1;
                min++;
            }
        }
    }

    cout << min;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while(t != 0)
    {
        solve();
        t--;
    }

    return 0;
}
