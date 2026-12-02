// Author : Shushikta Nath Puspa
//  Problem: https://atcoder.jp/contests/dp/tasks/dp_c
//  Time: O(n), Space : O(1)

#include <bits/stdc++.h>
using namespace std;

#define ll long long

void solve()
{
    int n;
    cin >> n;

    ll a, b, c;
    cin >> a >> b >> c;

    ll dp0 = a, dp1 = b, dp2 = c;

    for (int i = 1; i < n; i++)
    {
        cin >> a >> b >> c;

        ll x = max(dp1, dp2) + a;
        ll y = max(dp0, dp2) + b;
        ll z = max(dp0, dp1) + c;

        dp0 = x;
        dp1 = y;
        dp2 = z;
    }

    cout << max({dp0, dp1, dp2}) << '\n';
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();
}