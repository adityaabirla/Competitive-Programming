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

// void solve() {
//   int n, ax, ay, bx, by;
//   cin >> n >> ax >> ay >> bx >> by;
//   vpii points;
//   map<int, int> minX;
//   map<int, int> maxX;

//   set<int> X_exist;
//   vi ha_x(n);
//   vi ha_y(n);
//   vcin(ha_x, n);
//   vcin(ha_y, n);
//   minX[bx] = by;
//   maxX[bx] = by;
//   X_exist.insert(bx);
//   minX[ax] = ay;
//   maxX[ax] = ay;
//   X_exist.insert(ax);
//   f(i, 0, n) {
//     int x, y;
//     x = ha_x[i];
//     y = ha_y[i];
//     X_exist.insert(x);
//     debug(x, y);
//     points.push_back({x, y});
//     if (minX.find(x) == minX.end())
//       minX[x] = y;
//     minX[x] = min(minX[x], y);
//     maxX[x] = max(maxX[x], y);
//     debug(minX[x], maxX[x]);
//   }
//   int m = X_exist.size();
//   vi XX(all(X_exist));
//   vvi dp(m+1, vi(2, LLONG_MAX)); //dp[i][0] = min dist from neeche of ith to i+1th thing
//   dp[m-1][0] = 0; dp[m-1][1] = 0;
//   debug(XX);
//   for(int i = m-2; i>=0; i--)
//   {
//     debug(i, XX[i]);
//     int neeche = minX[XX[i]];
//     int upar = maxX[XX[i]];
//     dp[i][0] = min(abs(neeche - minX[XX[i+1]]) + XX[i+1] - XX[i] + abs(minX[XX[i+1]] - maxX[XX[i+1]]) + dp[i+1][1], 
//                       abs(neeche - maxX[XX[i+1]]) + XX[i+1] - XX[i] + abs(maxX[XX[i+1]] - maxX[XX[i+1]]) + dp[i+1][0]);
    
//     dp[i][1] = min(abs(upar - minX[XX[i+1]]) + XX[i+1] - XX[i] + abs(minX[XX[i+1]] - maxX[XX[i+1]]) + dp[i+1][1], 
//                       abs(upar - maxX[XX[i+1]]) + XX[i+1] - XX[i] + abs(maxX[XX[i+1]] - maxX[XX[i+1]]) + dp[i+1][0]);
//     debug(dp[i][0], dp[i][1]);
//   }
  

//   cout<<min(dp[0][0], dp[0][1])<<endl;
//   // int dis1 = 0;
//   // // debug(minX[7], maxX[7]);
//   // for (auto i : X_exist) {
//   //   dis1 += maxX[i] - minX[i];
//   // }
//   // debug(dis1);
//   // vi XX(all(X_exist));
//   // int dis2 = 0;
//   // int dis3 = 0;
//   // for (int i = 0; i < XX.size() - 1; i++) {
//   //   if (i & 1) {
//   //     // top to top to dis2
//   //     dis2 += abs(maxX[XX[i + 1]] - maxX[XX[i]]) + XX[i + 1] - XX[i];
//   //     dis3 += abs(minX[XX[i + 1]] - minX[XX[i]]) + XX[i + 1] - XX[i];
//   //   } else {
//   //     dis3 += abs(maxX[XX[i + 1]] - maxX[XX[i]]) + XX[i + 1] - XX[i];
//   //     dis2 += abs(minX[XX[i + 1]] - minX[XX[i]]) + XX[i + 1] - XX[i];
//   //   }

//   // }
//   // debug(dis2, dis3);
//   // int t1 = dis1 + dis2;
//   // int t2 = dis1 + dis3;

//   // cout << min(t1, t2) << endl;
//   // vi xexist(all(X_exist));
//   // //path 1 -> top to bottom diagonal in first pass
//   // int dis1 = 0;
//   // //go down?
//   // if(minX[ax] < starty) dis1 += abs(minX[startx] + starty);
//   // dis1 += maxX[startx] - minX[startx];
//   // //ab idhar se neeche jao
//   // int i = 0;
// }

void solve()
{
  int n,ax,ay,bx,by;
  cin>>n>>ax>>ay>>bx>>by;
  vi x(n+3), y(n+3);
  vvi dp(n+3, vi(2, 0));
  map<int,int> mx,mn;
  vcin(x, n);
  vcin(y, n);
  mn[ax] = mx[ax] = ay;
  mn[bx] = mx[bx] = by;
  f(i, 0, n)  
  {
    mx[x[i]] = max(mx[x[i]], y[i]);
    if(mn.find(x[i]) == mn.end()) mn[x[i]] = y[i];
    mn[x[i]] = min(mn[x[i]], y[i]);
  }

  int prevX = ax;
  int cnt = 0;

  for(auto i : mx)
  {
    if(i.first == ax)
    {
      dp[0][0] = dp[0][1] = 0;
      continue;
    }

    //ab doosre points
    cnt++;
    int sureshot = i.first - prevX + mx[i.first] - mn[i.first];
    dp[cnt][0] = min(
      dp[cnt-1][0] + abs(mx[i.first] - mn[prevX]),
      dp[cnt-1][1] + abs(mx[i.first] - mx[prevX])
    ) + sureshot;
    dp[cnt][1] = min(
      dp[cnt-1][0] + abs(mn[i.first] - mn[prevX]),
      dp[cnt-1][1] + abs(mn[i.first] - mx[prevX])
    ) + sureshot;

    prevX = i.first;
  }
  cout<<min(dp[cnt][0], dp[cnt][1])<<endl;


}

int32_t main() {
  fastio();
  int t = 1;
  cin >> t;
  while (t--) {
    solve();
  }
}
