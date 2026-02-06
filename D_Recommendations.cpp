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
#define all(x) (x).begin(), (x).end()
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
#define vvi vector<vector<int>>
#define vvvi vector<vvi>
#define pii pair<int, int>
#define vpii vector<pii>
#define vvpii vector<vpii>
#define gcd(a, b) __gcd((a), (b))
#define no cout << "NO" << endl;
#define yes cout << "YES" << endl;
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

#define f(i, a, b) for (int i = a; i < b; ++i)

// Aliases
#define pba push_back
typedef vector<long long> vint;
typedef long long ll;
typedef long double lld;
typedef vector<ll> vll;

// Input a vector in one line: vcin(vec, n)
#define vcin(vec, n) f(i, 0, n) cin >> vec[i]

// Print a vector: vpin(vec)
#define vpin(vec)                                                              \
  for (auto x : vec)                                                           \
    cout << x << " ";                                                          \
  cout << '\n';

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

// void solve()
// {
//   int n;
//   cin>>n;
//   vvi v1(n), v2(n);
//   f(i, 0, n)
//   {
//     int l,r;
//     cin>>l>>r;
//     v1[i] = {l,r,i};
//     v2[i] = {-r,-l,i};
//   }
//   sort(all(v1), [](auto &a, auto &b){
//     if(a[0] != b[0]) return a[0] < b[0];
//     else return a[1] > b[1];
//   });
//   //normal sort krdia
//   vi ans(n, 0);
//   set<int> s1;
//   //for fwd traversal
//   for(int i = 0; i<n; i++)
//   {
//     int l = v1[i][0];
//     int r = v1[i][1];
//     int indx = v1[i][2];
//     auto haha = s1.lower_bound(r);
//     if(haha != s1.end())
//     {
//       int R = *haha;
//       ans[indx] += R - r;
//     }
//     s1.insert(r);
//   }
//   //one way hogaya
//   //ab ulta karna hai
//   set<int> s2;
//   // sort(all(v2));
//   sort(all(v2), [](auto &a, auto &b){
//     if(a[0] != b[0]) return a[0] < b[0];
//     else return a[1] > b[1];
//   });
//   //for fwd traversal
//   for(int i = 0; i<n; i++)
//   {
//     int l = -v2[i][0];
//     int r = -v2[i][1];
//     int indx = v2[i][2];
//     auto haha = s2.lower_bound(r);
//     if(haha != s2.end())
//     {
//       int R = *haha;
//       ans[indx] += R - r;
//     }
//     s2.insert(r);
//   }

//   for(auto i : ans) cout<<i<<endl;

// }
void solve() {
  int n;
  cin >> n;
  vvi v1(n);
  map<pair<int, int>, int> counts;

  f(i, 0, n) 
  {
    int l, r;
    cin >> l >> r;
    v1[i] = {l, r, i};
    counts[{l, r}]++;
  }

  vi ans(n, 0);

  sort(all(v1), [](auto &a, auto &b) {
    if (a[0] != b[0])
      return a[0] < b[0];
    return a[1] > b[1]; //wider pehle
  });

  set<int> s1;
  f(i, 0, n) 
  {
    int r = v1[i][1];
    int indx = v1[i][2];
    auto it = s1.lower_bound(r);
    if (it != s1.end()) 
    {
      ans[indx] += (*it - r);
    }
    s1.insert(r);
  }
  vvi v2(n);
  f(i, 0, n) 
  {
    int l = v1[i][0];
    int r = v1[i][1];
    int indx = v1[i][2];
    v2[i] = {-r, -l, indx};
  }

  sort(all(v2), [](auto &a, auto &b) 
  {
    if (a[0] != b[0])
      return a[0] < b[0];
    return a[1] > b[1];
  }
);

  set<int> s2;
  f(i, 0, n) 
  {
    int rr = v2[i][1];
    int indx = v2[i][2];
    auto it = s2.lower_bound(rr);
    if (it != s2.end()) {
      ans[indx] += (*it - rr);
    }
    s2.insert(rr);
  }

  //duplicates
  f(i, 0, n) 
  {
    if (counts[{v1[i][0], v1[i][1]}] > 1) 
    {
      ans[v1[i][2]] = 0;
    }
  }

  f(i, 0, n) 
  { 
    cout << ans[i] <<endl; 
  }
}

int32_t main() {
  fastio();
  int t = 1;
  cin >> t;
  while (t--) {
    solve();
  }
}
