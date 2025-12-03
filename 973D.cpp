#include <iostream>
#include <vector>
using namespace std;


void solve()
{
    int n;
    cin>>n;
    vector<int> a(n);
    for(int i = 0;i<n;i++)
    {
        cin>>a[i];
        a[i]--;
    }
    string str;
    cin>>str;
//inputs done
    vector<int> ans(n), vis(n);
 
    for (int i = 0; i < n; i++) {
      if (vis[i]) continue;
      int cnt = 0, u = i;
      vector<int> path;
      while (!vis[u]) {
        vis[u] = 1;
        cnt += str[u] == '0';
        path.push_back(u);
        u = a[u];
      }
      for (int v : path) {
        ans[v] = cnt;
      }
    }
    //cout<<"ANS =====> ";
    for (int i = 0; i < n; i++) cout << ans[i] << " \n"[i == n - 1];
  
    
}

int main()
{
    int tests;
    cin>>tests;
    while (tests--)
    {
        solve();
    }
}