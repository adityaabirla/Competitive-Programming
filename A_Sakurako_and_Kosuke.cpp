#include <bits/stdc++.h>

using namespace std;
#define fastio() ios_base::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);


void solve() 
{
  int n;
  cin>>n;
  n = abs(n);
  if(n&1) cout<<"Kosuke\n";
  else
  cout<<"Sakurako\n";
}

int32_t main() 
{
  fastio();
  int t;
  cin >> t;
  while (t--) 
  {
    solve();
  }
}
