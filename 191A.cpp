#include <vector>
#include <iostream>
#include <limits.h>
#define min(a, b) ((a) < (b) ? (a) : (b))
#define max(a, b) ((a) > (b) ? (a) : (b))
#define fastio() ios_base::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
using namespace std;

int main()
{
    int n;
    fastio();
    cin>>n;
    int ones=0;
    vector<int> v(n);
    for(int i = 0;i<n;i++)
    {
        int x;
        cin>>x;
        ones+=x;
        v[i] = x*(-2) + 1;
       // cout<<v[i]<<" ";
    }
    if (ones == n) {
        cout << ones - 1 << '\n';
        return 0;
    }
    int ans = 0, x = 0;
    for (int i = 0; i < n; i++) {
        x = max((x + v[i]), 0);
        ans = max(x, ans);
    }
    cout << ans + ones << '\n';
}