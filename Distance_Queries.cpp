// #include <bits/stdc++.h>

// using namespace std;
// #define fastio() ios_base::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
// template <typename A, typename B>
// string to_string(pair<A, B> p);
// template <typename A, typename B, typename C>
// string to_string(tuple<A, B, C> p);
// template <typename A, typename B, typename C, typename D>
// string to_string(tuple<A, B, C, D> p);
// string to_string(const string& s) { return '"' + s + '"'; }
// string to_string(const char* s) { return to_string((string)s); }
// string to_string(bool b) { return (b ? "true" : "false"); }
// template <typename K, typename V>
// string to_string(const map<K, V>& m) {
//   string res = "{";
//   bool first = true;
//   for (const auto& kv : m) {
//     if (!first) {
//       res += ", ";
//     }
//     first = false;
//     res += to_string(kv.first) + ": " + to_string(kv.second);
//   }
//   res += "}";
//   return res;
// }

// template <typename T>
// std::ostream& operator<<(std::ostream& os, const std::vector<T>& v) {
//     for (size_t i = 0; i < v.size(); ++i) {
//         os << v[i];
//         if (i != v.size() - 1) {
//             os << " ";
//         }
//         os<<"\n";
//     }
//     return os;
// }


// string to_string(vector<bool> v) {
//   bool first = true;
//   string res = "{";
//   for (int i = 0; i < static_cast<int>(v.size()); i++) {
//     if (!first) {
//       res += ", ";
//     }
//     first = false;
//     res += to_string(v[i]);
//   }
//   res += "}";
//   return res;
// }
// template <size_t N>
// string to_string(bitset<N> v) {
//   string res = "";
//   for (size_t i = 0; i < N; i++) {
//     res += static_cast<char>('0' + v[i]);
//   }
//   return res;
// }
// template <typename A>
// string to_string(A v) {
//   bool first = true;
//   string res = "{";
//   for (const auto& x : v) {
//     if (!first) {
//       res += ", ";
//     }
//     first = false;
//     res += to_string(x);
//   }
//   res += "}";
//   return res;
// }
// template <typename A, typename B>
// string to_string(pair<A, B> p) {
//   return "(" + to_string(p.first) + ", " + to_string(p.second) + ")";
// }
// template <typename A, typename B, typename C>
// string to_string(tuple<A, B, C> p) {
//   return "(" + to_string(get<0>(p)) + ", " + to_string(get<1>(p)) + ", " +
//          to_string(get<2>(p)) + ")";
// }
// template <typename A, typename B, typename C, typename D>
// string to_string(tuple<A, B, C, D> p) {
//   return "(" + to_string(get<0>(p)) + ", " + to_string(get<1>(p)) + ", " +
//          to_string(get<2>(p)) + ", " + to_string(get<3>(p)) + ")";
// }
// void debug_out() { cerr << endl; }
// template <typename Head, typename... Tail>
// void debug_out(Head H, Tail... T) {
//   cerr << " " << to_string(H);
//   debug_out(T...);
// }
// template <typename T>
// void read(T& val) {
//   cin >> val;
// }
// template <typename T>
// void read(vector<T>& a) {
//   for (int i = 0; i < (int)a.size(); ++i) {
//     read(a[i]);
//   }
// }
// template <typename Head, typename... Tail>
// void read(Head& H, Tail&... T) {
//   read(H);
//   read(T...);
// }

// #ifdef LOCAL
// #define debug(...) cerr << "[" << #__VA_ARGS__ << "]:", debug_out(__VA_ARGS__)
// #else
// #define debug(...) 42
// #endif
// #define endl '\n'
// #define sz(x) (int)(x).size()
// #define bits(x) __builtin_popcount(x)
// #define vi vector<int>
// #define gcd(a, b) __gcd((a), (b))
// template <typename T>
// int64_t sum(vector<T> a) {
//   int64_t s = 0;
//   for (int i = 0; i < (int)a.size(); ++i) {
//     s += a[i];
//   }
//   return s;
// }
// int query_number = 1;
// void print_query() {
// #ifdef LOCAL
//   cout << "Query #" << query_number++ << ": ";
// #endif
// }
// int test_case_number = 1;
// void print_case() {
// #ifdef LOCAL
//   // cout << "Case #" << test_case_number++ << ": ";
// #endif
// }

// #define int int64_t

// int max(int a,int b)
// {
//     if(a>b) return a;
//     else
//     return b;
// }

// int min(int a, int b)
// {
//     if (a<b) return a;
//     else
//     return b;
// }

// // int accurateFloor(int a, int b) {
// // 	int val = a / b;
// // 	while (val * b > a)
// // 		val--;
// // 	return val;
// // }
// // ----------------------------------------------------------------------------------------------------------------------------------------------------
// //this is for seive and shit
// // int N = 1e5 + 1;
// // vector<int> spf(N), isActive(N), isOccupied(N);
// // void sieve()
// // {
// //     for(int i = 0;i<N;i++) spf[i] = i;

// //     for(int i = 2;i<N;i++)
// //     {
// //         for(int j = 2*i;j<N;j+=i)
// //         {
// //             if(spf[j]==j) spf[j] = i;
// //         }
// //     }
// // }

// // vector<int> primeFactorisation(int n)
// // {
// //     vector<int> primes;
// //     while(n!=1)
// //     {
// //         int x = spf[n];
// //         while(n%x==0) n/=x;
// //         primes.push_back(x);
// //     }
// //     return primes;
// // }

// //----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------

// //this is for combinatorics
// // Add this to the top of your file, right after other constants/macros
// // const int MOD = 1e9 + 7; // You can change this to 998244353 if needed
// // const int MAXN = 1e6 + 5;

// // vector<int> fact(MAXN), inv_fact(MAXN);

// // // Binary exponentiation
// // int power(int a, int b, int m = MOD) {
// //     int res = 1;
// //     a %= m;
// //     while (b > 0) {
// //         if (b & 1)
// //             res = (res * a) % m;
// //         a = (a * a) % m;
// //         b >>= 1;
// //     }
// //     return res;
// // }

// // // Precompute factorials and their modular inverses
// // void precompute_factorials() {
// //     fact[0] = 1;
// //     for (int i = 1; i < MAXN; i++) {
// //         fact[i] = (fact[i - 1] * i) % MOD;
// //     }
// //     inv_fact[MAXN - 1] = power(fact[MAXN - 1], MOD - 2);
// //     for (int i = MAXN - 2; i >= 0; i--) {
// //         inv_fact[i] = (inv_fact[i + 1] * (i + 1)) % MOD;
// //     }
// // }

// // // Binomial coefficient nCr % MOD
// // int nCr(int n, int r) {
// //     if (r < 0 || r > n) return 0;
// //     return (((fact[n] * inv_fact[r]) % MOD) * inv_fact[n - r]) % MOD;
// // }
// //end of combinatorics
// //------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------


// // vector<int> decimal_to_binary(int x)
// // {
// //   vector<int> v(32);
 
// //         for(int i=31; i>=0; i--){
// //             v[i] = (x >= (1<<i));
// //             x %= (1<<i);
// //         }
// //         return v;
// // }
// int N = 2e5 + 1;
// int M = 20; //log N is 17 so approx 20 is best
// vector<vector<int>> adj(N);
// vector<int> depth(N);
// vector<vector<int>> Par(N, vector<int> (M));



// void dfs(int curr, int parent)
// {
//     depth[curr] = depth[parent] + 1;
//     Par[curr][0] = parent;
//     for(int j = 1;j<M;j++)
//     {
//         Par[curr][j] = Par[Par[curr][j-1]][j-1]; //binary lifting concept
//     }
//     for(auto x:adj[curr])
//     {
//         if(x==parent) continue;
//         dfs(x, curr);
//     }
// }

// int LCA(int u, int v)
// {
//     if(u == v) return u;
//     if(depth[u] < depth[v]) swap(u,v);
//     int diff = depth[u] - depth[v];
//     for(int j = M-1; j>=0;j--)
//     {
//         if((diff>>j)&1) u = Par[u][j];
//     }
//     //now theyre on the same depth

//     for(int j = M-1; j>=0;j--)
//     {
//         if(Par[u][j] != Par[v][j])
//         {
//             u = Par[u][j];
//             v = Par[v][j];
//         }
//     }

//     return (u!=v ? Par[u][0] : u);

// }

// // int KthParent(int u, int k)
// // {
// //     for(int i = M-1;i>=0;i--)
// //     {
// //         if((1<<i) & k) u = Par[u][i];
// //     }
// //     return u;
// // }


// void solve() 
// {
//   int n,q;
//   cin>>n>>q;
//   for(int i = 2;i<=n;i++)
//   {
//     int x,y;
//     cin>>x>>y;
//     //x is the boss of i
//     adj[x].push_back(y);
//     adj[y].push_back(x);
//   }

//   dfs(1,0);

//   for(int i = 0;i<q;i++)
//   {
//     int l,r;
//     cin>>l>>r;
//     cout<<depth[l] + depth[r] - 2*depth[LCA(l,r)]<<endl;
//   }


  
// }

// int32_t main() 
// {
//   fastio();
//   int t;
// //   cin >> t;
// t = 1;
//   while (t--) 
//   {
//     solve();
//   }
// }


#include <bits/stdc++.h>

using namespace std;
#define fastio()                                                               \
  ios_base::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
template <typename A, typename B> string to_string(pair<A, B> p);
template <typename A, typename B, typename C>
string to_string(tuple<A, B, C> p);
template <typename A, typename B, typename C, typename D>
string to_string(tuple<A, B, C, D> p);
string to_string(const string &s) { return '"' + s + '"'; }
string to_string(const char *s) { return to_string((string)s); }
string to_string(bool b) { return (b ? "true" : "false"); }
template <typename K, typename V> string to_string(const map<K, V> &m) {
  string res = "{";
  bool first = true;
  for (const auto &kv : m) {
    if (!first) {
      res += ", ";
    }
    first = false;
    res += to_string(kv.first) + ": " + to_string(kv.second);
  }
  res += "}";
  return res;
}

template <typename T>
std::ostream &operator<<(std::ostream &os, const std::vector<T> &v) {
  for (size_t i = 0; i < v.size(); ++i) {
    os << v[i];
    if (i != v.size() - 1) {
      os << " ";
    }
    os << "\n";
  }
  return os;
}

string to_string(vector<bool> v) {
  bool first = true;
  string res = "{";
  for (int i = 0; i < static_cast<int>(v.size()); i++) {
    if (!first) {
      res += ", ";
    }
    first = false;
    res += to_string(v[i]);
  }
  res += "}";
  return res;
}
template <size_t N> string to_string(bitset<N> v) {
  string res = "";
  for (size_t i = 0; i < N; i++) {
    res += static_cast<char>('0' + v[i]);
  }
  return res;
}
template <typename A> string to_string(A v) {
  bool first = true;
  string res = "{";
  for (const auto &x : v) {
    if (!first) {
      res += ", ";
    }
    first = false;
    res += to_string(x);
  }
  res += "}";
  return res;
}
template <typename A, typename B> string to_string(pair<A, B> p) {
  return "(" + to_string(p.first) + ", " + to_string(p.second) + ")";
}
template <typename A, typename B, typename C>
string to_string(tuple<A, B, C> p) {
  return "(" + to_string(get<0>(p)) + ", " + to_string(get<1>(p)) + ", " +
         to_string(get<2>(p)) + ")";
}
template <typename A, typename B, typename C, typename D>
string to_string(tuple<A, B, C, D> p) {
  return "(" + to_string(get<0>(p)) + ", " + to_string(get<1>(p)) + ", " +
         to_string(get<2>(p)) + ", " + to_string(get<3>(p)) + ")";
}
void debug_out() { cerr << endl; }
template <typename Head, typename... Tail> void debug_out(Head H, Tail... T) {
  cerr << " " << to_string(H);
  debug_out(T...);
}
template <typename T> void read(T &val) { cin >> val; }
template <typename T> void read(vector<T> &a) {
  for (int i = 0; i < (int)a.size(); ++i) {
    read(a[i]);
  }
}
template <typename Head, typename... Tail> void read(Head &H, Tail &...T) {
  read(H);
  read(T...);
}

#ifdef LOCAL
#define debug(...) cerr << "[" << #__VA_ARGS__ << "]:", debug_out(__VA_ARGS__)
#else
#define debug(...) 42
#endif
#define endl '\n'
#define sz(x) (int)(x).size()
#define bits(x) __builtin_popcount(x)
#define vi vector<int>
#define vvi vector<vi>
#define gcd(a, b) __gcd((a), (b))
template <typename T> int64_t sum(vector<T> a) {
  int64_t s = 0;
  for (int i = 0; i < (int)a.size(); ++i) {
    s += a[i];
  }
  return s;
}
int query_number = 1;
void print_query() {
#ifdef LOCAL
  cout << "Query #" << query_number++ << ": ";
#endif
}
int test_case_number = 1;
void print_case() {
#ifdef LOCAL
  // cout << "Case #" << test_case_number++ << ": ";
#endif
}

#define int int64_t

int max(int a, int b) {
  if (a > b)
    return a;
  else
    return b;
}

int min(int a, int b) {
  if (a < b)
    return a;
  else
    return b;
}

// int accurateFloor(int a, int b) {
// 	int val = a / b;
// 	while (val * b > a)
// 		val--;
// 	return val;
// }
// ----------------------------------------------------------------------------------------------------------------------------------------------------
// this is for seive and shit
// int N = 1e5 + 1;
// vector<int> spf(N), isActive(N), isOccupied(N);
// void sieve()
// {
//     for(int i = 0;i<N;i++) spf[i] = i;

//     for(int i = 2;i<N;i++)
//     {
//         for(int j = 2*i;j<N;j+=i)
//         {
//             if(spf[j]==j) spf[j] = i;
//         }
//     }
// }

// vector<int> primeFactorisation(int n)
// {
//     vector<int> primes;
//     while(n!=1)
//     {
//         int x = spf[n];
//         while(n%x==0) n/=x;
//         primes.push_back(x);
//     }
//     return primes;
// }

//----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------

// this is for combinatorics
//  Add this to the top of your file, right after other constants/macros
//  const int MOD = 1e9 + 7; // You can change this to 998244353 if needed
//  const int MAXN = 1e6 + 5;

// vector<int> fact(MAXN), inv_fact(MAXN);

// // Binary exponentiation
// int power(int a, int b, int m = MOD) {
//     int res = 1;
//     a %= m;
//     while (b > 0) {
//         if (b & 1)
//             res = (res * a) % m;
//         a = (a * a) % m;
//         b >>= 1;
//     }
//     return res;
// }

// // Precompute factorials and their modular inverses
// void precompute_factorials() {
//     fact[0] = 1;
//     for (int i = 1; i < MAXN; i++) {
//         fact[i] = (fact[i - 1] * i) % MOD;
//     }
//     inv_fact[MAXN - 1] = power(fact[MAXN - 1], MOD - 2);
//     for (int i = MAXN - 2; i >= 0; i--) {
//         inv_fact[i] = (inv_fact[i + 1] * (i + 1)) % MOD;
//     }
// }

// // Binomial coefficient nCr % MOD
// int nCr(int n, int r) {
//     if (r < 0 || r > n) return 0;
//     return (((fact[n] * inv_fact[r]) % MOD) * inv_fact[n - r]) % MOD;
// }
// end of combinatorics
//------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------

// vector<int> decimal_to_binary(int x)
// {
//   vector<int> v(32);

//         for(int i=31; i>=0; i--){
//             v[i] = (x >= (1<<i));
//             x %= (1<<i);
//         }
//         return v;
// }
// int N = 2e5 + 1;
// int M = 20; //log N is 17 so approx 20 is best
// vector<vector<int>> adj(N);
// vector<int> depth(N);
// vector<vector<int>> Par(N, vector<int> (M));

// void dfs(int curr, int parent)
// {
//     depth[curr] = depth[parent] + 1;
//     Par[curr][0] = parent;
//     for(int j = 1;j<M;j++)
//     {
//         Par[curr][j] = Par[Par[curr][j-1]][j-1]; //binary lifting concept
//     }
//     for(auto x:adj[curr])
//     {
//         if(x==parent) continue;
//         dfs(x, curr);
//     }
// }

// int LCA(int u, int v)
// {
//     if(u == v) return u;
//     if(depth[u] < depth[v]) swap(u,v);
//     int diff = depth[u] - depth[v];
//     for(int j = M-1; j>=0;j--)
//     {
//         if((diff>>j)&1) u = Par[u][j];
//     }
//     //now theyre on the same depth

//     for(int j = M-1; j>=0;j--)
//     {
//         if(Par[u][j] != Par[v][j])
//         {
//             u = Par[u][j];
//             v = Par[v][j];
//         }
//     }

//     return (u!=v ? Par[u][0] : u);

// }

// // int KthParent(int u, int k)
// // {
// //     for(int i = M-1;i>=0;i--)
// //     {
// //         if((1<<i) & k) u = Par[u][i];
// //     }
// //     return u;
// // }

// void solve()
// {
//   int n,q;
//   cin>>n>>q;
//   for(int i = 2;i<=n;i++)
//   {
//     int x;
//     cin>>x;
//     //x is the boss of i
//     adj[x].push_back(i);
//   }

//   dfs(1,0);

//   for(int i = 0;i<q;i++)
//   {
//     int l,r;
//     cin>>l>>r;
//     cout<<LCA(l,r)<<endl;
//   }

// }
int m;

void dfs(int node, int parent, vvi &parents, vvi &adj, vi &depth) {
  debug(node, parent);
  parents[node][0] = parent;
  depth[node] = depth[parent] + 1;
  for (int i = 1; i < m; i++) {
    parents[node][i] = parents[parents[node][i - 1]][i - 1];
  }
  // binary lifting done
  for (auto child : adj[node]) {
    if (child == parent)
      continue;
    dfs(child, node, parents, adj, depth);
  }
}

int getKthParent(int node, int k, vvi &parents) {
  int curr = node;
  for (int i = m - 1; i >= 0; i--) {
    if (k & (1 << i)) {
      curr = parents[curr][i];
    }
  }
  return curr;
}

int getLCA(int l, int r, vi &depth, vvi &parents) {
  if (depth[l] < depth[r])
    swap(l, r);
    if(l == r) return l;
  // l is always at a lower depth
  int diffInDepth = depth[l] - depth[r];
  l = getKthParent(l, diffInDepth, parents);
  debug(depth[l], depth[r]);
  if (l == r)
    return l;
  // trivial case

  for (int i = m - 1; i >= 0; i--) {
    // int kl = getKthParent(l, i, parents);
    // int kr = getKthParent(r, i, parents);
    // if (kl != kr) {
    //   l = kl;
    //   r = kr;
    // }
    if(parents[l][i] != parents[r][i])
    {
      l = parents[l][i];
      r = parents[r][i];
    }
  }

  if(l == r) return l;
  return parents[l][0];
}

void solve() {
  int n, q;
  cin >> n >> q;
  vvi adj(n + 1);
  // m = log2(n) + 1;
  m = 20;
  vvi parents(n+1, vi(m, 0));
  debug("here");
  for (int i = 2; i <= n; i++) {
    int u,v;
    cin>>u>>v;
    adj[u].push_back(v);
    adj[v].push_back(u);
  }
  debug("inputs done");
  vi depth(n + 1, 0);

  dfs(1, 0, parents, adj, depth);
  // binary lifting part is done now
  debug(depth);

  while (q--) {
    int l, r;
    cin >> l >> r;
    int lca = getLCA(l, r, depth, parents);
    int ans = 2*depth[lca] - depth[l] - depth[r];
    cout << (-ans) << endl;
  }
}

int32_t main() {
  fastio();
  int t;
  //   cin >> t;
  t = 1;
  while (t--) {
    solve();
  }
}
