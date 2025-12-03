#include <iostream>
#include <vector>
#include <map>
using namespace std;
#define int long long
void solve()
{
    int n;
    cin>>n;
    map <pair<int,int>,int> m;
    vector<int> count(2);
    int answer=0;
    for(int i = 0;i<n;i++)
    {
        int x,y;
        cin>>x>>y;
        m[{x,y}]++;
        count[y]++;
    }
    for(auto &[x,y] : m)
    {
        auto [i,j] = x;
        if(m.count({i,1-j}))
        {
            answer += count[j]-1;
        }
        if(m.count({i+1,1-j}) && m.count({i-1,1-j}))
        {
            answer++;
        }
    }
    cout<<answer<<"\n";
}
signed main()
{
    int tests;
    cin>>tests;
    while(tests--)
    {
        solve();
    }
}