#include <bits/stdc++.h>
using namespace std;
#define ll long long

bool isPossible(vector<ll>& a, ll k, ll x) {
    ll totalRobots = 0;
    for (ll power : a) {
        totalRobots += min(power, x);
        if (totalRobots >= k) return true;
    }
    return totalRobots >= k;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n;
    ll k;
    cin >> n >> k;
    vector<ll> a(n);
    for (int i = 0; i < n; ++i) cin >> a[i];

    ll low = 1, high = 1e9, ans = -1;

    while (low <= high) {
        ll mid = (low + high) / 2;
        if (isPossible(a, k, mid)) {
            ans = mid;
            high = mid - 1; // minimize the threshold
        } else {
            low = mid + 1;
        }
    }

    cout << ans << '\n';
    return 0;
}
