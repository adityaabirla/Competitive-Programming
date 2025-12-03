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

// template <typename Node, typename Update> struct SegTree {
//   vector<Node> tree;
//   vector<ll> arr; // type may change
//   int n;
//   int s;
//   SegTree(int a_len, vector<ll> &a) { // change if type updated
//     arr = a;
//     n = a_len;
//     s = 1;
//     while (s < 2 * n) {
//       s = s << 1;
//     }
//     tree.resize(s);
//     fill(all(tree), Node());
//     build(0, n - 1, 1);
//   }
//   void build(int start, int end, int index) // Never change this
//   {
//     if (start == end) {
//       tree[index] = Node(arr[start]);
//       return;
//     }
//     int mid = (start + end) / 2;
//     build(start, mid, 2 * index);
//     build(mid + 1, end, 2 * index + 1);
//     tree[index].merge(tree[2 * index], tree[2 * index + 1]);
//   }
//   void update(int start, int end, int index, int query_index,
//               Update &u) // Never Change this
//   {
//     if (start == end) {
//       u.apply(tree[index]);
//       return;
//     }
//     int mid = (start + end) / 2;
//     if (mid >= query_index)
//       update(start, mid, 2 * index, query_index, u);
//     else
//       update(mid + 1, end, 2 * index + 1, query_index, u);
//     tree[index].merge(tree[2 * index], tree[2 * index + 1]);
//   }
//   Node query(int start, int end, int index, int left,
//              int right) { // Never change this
//     if (start > right || end < left)
//       return Node();
//     if (start >= left && end <= right)
//       return tree[index];
//     int mid = (start + end) / 2;
//     Node l, r, ans;
//     l = query(start, mid, 2 * index, left, right);
//     r = query(mid + 1, end, 2 * index + 1, left, right);
//     ans.merge(l, r);
//     return ans;
//   }
//   void make_update(int index,
//                    ll val) {         // pass in as many parameters as
//                    required
//     Update new_update = Update(val); // may change
//     update(0, n - 1, 1, index, new_update);
//   }
//   Node make_query(int left, int right) {
//     return query(0, n - 1, 1, left, right);
//   }
// };

// struct Node1 {
//   ll val;      // may change
//   Node1() {    // Identity element
//     val = 1e9; // may change
//   }
//   Node1(ll p1) { // Actual Node
//     val = p1;    // may change
//   }
//   void merge(Node1 &l, Node1 &r) { // Merge two child nodes
//     val = min(l.val, r.val);       // may change
//   }
// };

// struct Update1 {
//   ll val;          // may change
//   Update1(ll p1) { // Actual Update
//     val = p1;      // may change
//   }
//   void apply(Node1 &a) {       // apply update to given node
//     a.val = __gcd(a.val, val); // may change
//   }
// };

// struct Node2 {
//   ll val;       // may change
//   Node1() {     // Identity element
//     val = -1e9; // may change
//   }
//   Node1(ll p1) { // Actual Node
//     val = p1;    // may change
//   }
//   void merge(Node1 &l, Node1 &r) { // Merge two child nodes
//     val = max(l.val, r.val);       // may change
//   }
// };

// struct Update2 {
//   ll val;          // may change
//   Update1(ll p1) { // Actual Update
//     val = p1;      // may change
//   }
//   void apply(Node1 &a) {       // apply update to given node
//     a.val = __gcd(a.val, val); // may change
//   }
// };

void solve() {
  int n;
  cin >> n;
  vvi v(2, vi(n));
  for (int i = 0; i < 2; i++)
    for (int j = 0; j < n; j++)
      cin >> v[i][j];
  // inputs done

  int N = 2 * n;


  vi pmin0(n), pmax0(n);
  pmin0[0] = pmax0[0] = v[0][0];
  for (int j = 1; j < n; ++j) {
    pmin0[j] = min(pmin0[j - 1], v[0][j]);
    pmax0[j] = max(pmax0[j - 1], v[0][j]);
  }

  vi smin1(n), smax1(n);
  smin1[n - 1] = smax1[n - 1] = v[1][n - 1];
  for (int j = n - 2; j >= 0; --j) {
    smin1[j] = min(smin1[j + 1], v[1][j]);
    smax1[j] = max(smax1[j + 1], v[1][j]);
  }

  vi L(n), R(n);
  for (int j = 0; j < n; ++j) {
    L[j] = min(pmin0[j], smin1[j]);
    R[j] = max(pmax0[j], smax1[j]);
  }

  debug(L);
  debug(R);
  vi temp(N + 2, 0); // maximum L for R
  for (int j = 0; j < n; ++j) {
    temp[R[j]] = max(temp[R[j]], L[j]);
  }

  debug(temp); //temp[r] = largest L for which my r is equal to r


  vi L_max(N + 2, 0); //Lmax[r] -> max L for paths with r value <= r, cuz agar chote r ke saath chalega to iske saath bhi chalega
  int Lmax = 0;
  for (int r = 1; r <= N; ++r) {
    Lmax = max(Lmax, temp[r]);
    L_max[r] = Lmax;
  }
  debug(L_max);

  int ans = 0;
  for (int r = 1; r <= N; ++r) {
    // for this r, kitne l hai such that there exists a path matlab max kya L
    // tak valid hai
    ans += min(r, L_max[r]);
  }

  cout << ans << "\n";
}

int32_t main() {
  fastio();
  int t = 1;
  cin >> t;
  while (t--) {
    solve();
  }
}



