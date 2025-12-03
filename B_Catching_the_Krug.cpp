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

ll chdis(ll r1, ll c1, ll r2, ll c2) {
  return std::max(std::abs(r1 - r2), std::abs(c1 - c2));
}

ll mdis(ll r1, ll c1, ll r2, ll c2) {
  return std::abs(r1 - r2) + std::abs(c1 - c2);
}

void solve() {
  debug("__________-");
  int n, a, b, c, d;
  cin >> n >> a >> b >> c >> d;
  int dx = abs(a - c);
  int dy = abs(b - d);
  //go l
  int ans = 0;
  if(a > c)
  {
    ans = n-c;
  }
  else if(a<c)
  ans = c;
//   else ans = max(a, n-a);

  int ans1 = 0;
  if(b > d)
  {
    // ans = max(ans, n-b);
    ans1 = n-d;
  }
//   else ans = max(ans, b);
  else if(b<d) ans1 = d;
//   else ans1 = max(b, n-b);
// cout<<max(ans1, ans)+1<<endl;
//   cout<<max(1ll, ans+ans1)<<endl;
cout<<max(ans, ans1)<<endl;
  debug(ans1, ans);
}


//   debug(dx, dy);

//   int t1 = 0;
//   if (c > a) {
//     t1 = b;
//   } else if (c < a)
//     t1 = n - b;
//   else
//     t1 = min(b, n - b);


//   int t2 = 0;
//   if (d > a) {
//     t2 = a;
//   } else if (d < a)
//     t2 = n - a;
//   else
//     t2 = min(a, n - a);

//   debug(t1, t2);
//   if (dx == 0)
//     t2 = 0;
//   if (dy == 0)
//     t1 = 0;
//   debug(t1, t2);
//   cout << max(t1 + dy, t2 + dx) << endl;

//   //   if (dx < dy) {
//   //     debug("here");
//   //     int t1 = 0;
//   //     if (d >= b)
//   //       t1 = b;
//   //     else
//   //       t1 = n - b;

//   //     debug(t1);
//   //     cout << t1 + dy << endl;
//   //   } else if (dx > dy) {
//   //     debug("here 2");
//   //     int t1 = 0;
//   //     if (c >= a) {
//   //       t1 = a;
//   //     } else
//   //       t1 = n - a;
//   //     debug(t1);
//   //     cout << t1 + dx << endl;
//   //   } else // dx = dy
//   //   {
//   //     int t1 = 0;
//   //     if (d >= b)
//   //       t1 = b;
//   //     else
//   //       t1 = n - b;

//   //     debug(t1);

//   //     int t2 = 0;
//   //     if (c >= a) {
//   //       t2 = a;
//   //     } else
//   //       t2 = n - a;
//   //     debug(t2);
//   //     cout << max(t1, t2) << endl;
//   //   }

//   // debug({chdis(c,d,a,0), chdis(c,d,a,n), chdis(c,d,0,b), chdis(c,d,n,b)});
//   //   debug(chdis(c, d, a, 0));
//   //   debug(chdis(c, d, a, n));
//   //   debug(chdis(c, d, 0, b));
//   //   debug(chdis(c, d, n, b));
//   //   int ha1 = min(chdis(c, d, a, 0), chdis(c, d, a, n));
//   //   int ha2 = min(chdis(c, d, 0, b), chdis(c, d, n, b));
//   //   debug(ha1, ha2);
//   //   debug(max(n-b, b));
//   //   debug( max(n-a, a));
//   //     debug(dx + max(n-b, b));
//   //     debug(dy + max(n-a, a));
//   //   cout<<(min(dx + max(n-b, b), dy + max(n-a, a)))<<endl;
//   //   int t1 = 0;
//   //   if (c >= a) {
//   //     t1 = b;
//   //   } else
//   //     t1 = n - b;
//   //   int t2 = 0;
//   //   if (d >= a) {
//   //     t2 = a;
//   //   } else
//   //     t2 = n - a;

//   //   //     debug(t1,t2);
//   //   //   if(dx == 0) t2 = 0;
//   //   //   if(dy == 0) t1 = 0;
//   //   debug(t1, t2);
//   //   debug(t1 + dx, t2 + dy);

//   //   t1 = max(t1, dy) + dx;
//   // t1 += dx;
//   // //   t2 = max(t2, dx) + dy;
//   // t2 += dy;
//   //   debug(t1, t2);
//   //   cout<<t1<<" "<<t2<<endl;
//   //   cout<<(max(t1, dx)+max(t2,dy))<<endl;
//   //   cout<<min(t1,t2)<<endl;
//   //   debug(t1 + dy, t2 + dx);
//   //   cout << min(t1 + dy, t2 + dx) << endl;
//   //   debug(mdis(a,b,c,d));

//   //   //case 1 where he will first come to the same x coordinate
//   //   int movesreq = dx;
//   //   int ydiff = dy;
//   //   int ans1 = max(n+1 - b, b);

//   //   //case 2
//   //   movesreq = dy;
//   //   int xdiff = dx;
//   //   int ans2 = max(n+1-a, a);
//   //   debug(ans1, ans2);
//   //   cout<<min(ans1, ans2)<<endl;

//   //   int k1 = mdis(a,b,0,0);
//   //   int k2 = mdis(a,b,n+1,0);
//   //   int k3 = mdis(a,b,0,n+1);
//   //   int k4 = mdis(a,b,n+1,n+1);
//   //
//   //   int d1 = chdis(c,d,0,0);
//   //   int d2 = chdis(c,d,0,n+1);
//   //   int d3 = chdis(c,d,n+1,0);
//   //   int d4 = chdis(c,d,n+1,n+1);
//   //   debug(k1,k2,k3,k4);
//   //   debug(d1,d2,d3,d4);

//   //   if((k1 < d1) || (k2 < d2) || (k3 < d3) || (k4 < d4))
//   //   {
//   //     if(chdis(a,b,c,d) > 1)
//   //     {
//   //         cout<<-1<<endl;
//   //         return;
//   //     }
//   //   }
//   //   debug(mdis(a,b,c,d)); //now on same line
//   //   int ans = mdis(a,b,c,d);
//   //   ans += max(min(n+1 - a, a), min(n+1-b,b));
//   //   debug(ans);
//   //   cout<<mdis(a,b,c,d)<<endl;
// }

int32_t main() {
  fastio();
  int t = 1;
  cin >> t;
  while (t--) {
    solve();
  }
}