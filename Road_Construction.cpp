#include <bits/stdc++.h>

using namespace std;
#define fastio() ios_base::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);


class DisjointSet{
    public:
    vector<int> parent, size;
    int maxSize;

    DisjointSet(int n)
    {
        maxSize = 1;
        parent.resize(n+1);
        size.resize(n+1);
        for(int i = 0;i<=n;i++)
        {
            parent[i] = i;
            size[i] = 1;
        }
    }

    int findUpar(int x)
    {
        if(x!=parent[x])
        {
            parent[x] = findUpar(parent[x]);
        }
        return parent[x];
    }

    bool UnionBySize(int x, int y)
    {
        int px = findUpar(x);
        int py = findUpar(y);
        if(py!=px)
        {
            if(size[px]<size[py])
            {
                swap(px,py); //we want px to be the one with the bigger size
            }
            parent[py] = px;
            size[px] += size[py];
            maxSize = max(maxSize, size[px]);
            return true;
        }
        return false;
    }
};
void solve() 
{
  int n,m;
  cin>>n>>m;
//   cerr<<"n = "<<n<<" m = "<<m<<endl;
  //n cities, m roads
  DisjointSet ds(n);
  int total_components = n;
  for(int i = 0;i<m;i++)
  {
    int u,v;
    cin>>u>>v;

    // debug(u,v);
    // cerr<<u<<" "<<v<<endl;
    // ds.UnionBySize(u,v);
    if(ds.findUpar(u) != ds.findUpar(v))
    {
        total_components--;
        ds.UnionBySize(u,v);
    }
    cout<<total_components<<" "<<ds.maxSize<<endl;
  }

}

int32_t main() 
{
//   fastio();
  int t;
//   cin >> t;
t = 1;
  while (t--) 
  {
    solve();
  }
}
