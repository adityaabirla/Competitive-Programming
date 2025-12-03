#include <bits/stdc++.h>

using namespace std;
#define fastio() ios_base::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);

#ifdef LOCAL
#define debug(...) cerr << "[" << #__VA_ARGS__ << "]:", debug_out(__VA_ARGS__)
#else
#define debug(...) 42
#endif
#define endl '\n'
#define sz(x) (int)(x).size()
#define bits(x) __builtin_popcount(x)
#define vi vector<int>

#define int int64_t

#define f(i, a, b) for(int i = a; i < b; ++i)

// Aliases
#define pba push_back
typedef vector<long long> vint;
typedef long long ll;
typedef vector<ll> vll;

// Input a vector in one line: vcin(vec, n)
#define vcin(vec, n) f(i, 0, n) cin >> vec[i]

// Print a vector: vpin(vec)
#define vpin(vec) for (auto x : vec) cout << x << " "; cout << '\n';



int max(int a,int b)
{
    if(a>b) return a;
    else
    return b;
}

int min(int a, int b)
{
    if (a<b) return a;
    else
    return b;
}

double dp[1 << 18];
vector<vector<long double>> grid(18, vector<long double>(18));
int n;
 
void solve() {
 
  cin >> n;
 
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
      cin >> grid[i][j];
    }
  }
 
  int full_mask = (1 << n) - 1;
  dp[full_mask] = 1;
 
  for (int mask = full_mask; mask >= 0; mask--) {
    int alive = __builtin_popcount(mask);
    if (alive <= 1) {
      continue;
    }
    int total = alive * (alive - 1) / 2;
 
    for (int i = 0; i < n; i++) {
      if ((mask & (1 << i)) == 0) {
        continue;
      }
      for (int j = 0; j < n; j++) {
        if ((mask & (1 << j)) == 0) {
          continue;
        }
        if (i == j) {
          continue;
        }
        // i eat j
        int new_mask = mask ^ (1 << j);
        dp[new_mask] += dp[mask] * grid[i][j] / total;
      }
    }
  }
 
  for (int i = 0; i < n; i++) {
    cout << fixed << setprecision(10) << dp[1 << i] << " ";
  }
}

// void solve() 
// {
//   int n;
//   cin>>n;
//   vector<vector<double>> kills(n, vector<double>(n));
//   for(int i = 0; i<n; i++) for(int j = 0; j<n; j++) cin>>kills[i][j];
//   int max_mask = (1 << n) - 1;
//   vector<double> dp(max_mask);
//   dp[max_mask] = 1;
//   //all fish are alive

//   //1's in mask -> fish is alive
//   //0's -> fish is dead
//   for(int mask = max_mask; mask>=0; mask--)
//   {
//     int fishes_alive = bits(mask);
//     if(fishes_alive <= 1) continue;
//     int total_fights = (fishes_alive * (fishes_alive - 1))/2;
//     for(int i = 0; i<n; i++)
//     {
//             if((mask & (1<<i)) == 0) continue;
//             //ith fish has to be alive to do something with it
//             for(int j = 0; j<n; j++)
//             {
//                 if(i == j) continue;
//                 if((mask & (1<<j)) == 0) continue;

//                     //even jth fish has to be alive
//                     //i will eat j
//                     int newmask = mask ^ (1<<j); //unsetting bit j
//                     dp[newmask] += (dp[mask] * kills[i][j]) / total_fights;

//             }
//     }
//   }
//   for(int i = 0; i<n; i++)
//   {
//     cout<<fixed<<setprecision(10)<< dp[1<<i]<<" ";
//   }
// }

int32_t main() 
{
  fastio();
  int t=1;
//   cin >> t;
  while (t--) 
  {
    solve();
  }
}
