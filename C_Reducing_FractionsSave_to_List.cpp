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

int accurateFloor(int a, int b) {
  int val = a / b;
  while (val * b > a)
    val--;
  return val;
}

// vector<int> decimal_to_binary(int x)
// {
//   vector<int> v(32);

//         for(int i=31; i>=0; i--){
//             v[i] = (x >= (1<<i));
//             x %= (1<<i);
//         }
//         return v;
// }

int mod = 1e9 + 7;
int N = 1e7 + 2;
// vector<bool> isPrime(N,true);
vector<int> spf(N + 1);

int bin_expo(int a, int b) {
  int ans = 1;
  while (b) {
    if (b & 1) {
      ans *= a;
      // ans%=mod;
    }

    a = a * a;
    // a %= mod;
    b >>= 1;
  }
  return ans;
}

void calc() {
  for (int i = 2; i < N; i++)
    spf[i] = i;
  for (int i = 2; i < N; i++) {
    if (spf[i] == i) // i is prime
    {
      for (int j = i * i; j < N; j += i) {
        if (j == spf[j])
          spf[j] = i; // spf of that j will now be i
      }
    }
  }
}

void solve() {
  calc();
  int n, m;
  cin >> n >> m;
  // cerr<<n<<" "<<m<<endl;
  vi a(n), b(m);
  for (int &i : a)
    cin >> i;
  for (int &i : b)
    cin >> i;
  // map<int,int> numerator, denominator, mnp;
  map<int, int> numerator, denominator, mnp;

  for (int i = 0; i < n; i++) {
    int x = a[i];
    while (x > 1) {
      int p = spf[x];
      int cnt = 0;
      while (x % p == 0) {
        x /= p;
        cnt++;
      }
      numerator[p] += cnt;
    }
  }
  // numerator is now populated
  //  cerr<<"check 1"<<endl;

  for (int i = 0; i < m; i++) {
    int x = b[i];
    while (x > 1) {
      int p = spf[x];
      int cnt = 0;
      while (x % p == 0) {
        x /= p;
        cnt++;
      }
      denominator[p] += cnt;
    }
  }
  debug(numerator);
  debug(denominator);

  for (auto [x, y] : numerator) {
    mnp[x] = min(y, denominator[x]);
    // want to exctract the minimum power of each prime number
  }
  debug(mnp);
  numerator = denominator = mnp;
  for (int i = 0; i < n; i++) {
    int x = a[i];
    while (x > 1) {
      int p = spf[x];
      int cnt = 0;
      while (x % p == 0) {
        cnt++;
        x /= p;
      }
      cnt = min(cnt, numerator[p]); // cnt is number of times we will actually
                                    // remove this prime factor now
      numerator[p] -= cnt;
      a[i] /= bin_expo(p, cnt);
    }
  }

  for (int i = 0; i < m; i++) {
    int x = b[i];
    while (x > 1) {
      int p = spf[x];
      int cnt = 0;
      while (x % p == 0) {
        cnt++;
        x /= p;
      }
      cnt = min(cnt, denominator[p]);
      denominator[p] -= cnt;
      b[i] /= bin_expo(p, cnt);
    }
  }
  debug(a);

  cout << a.size() << " " << b.size() << endl;
  for (auto &i : a)
    cout << i << " ";
  cout << endl;
  for (auto &i : b)
    cout << i << " ";
  cout << endl;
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
