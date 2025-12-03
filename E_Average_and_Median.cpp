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

vector<int> decimal_to_binary(int x) {
  vector<int> v(32);

  for (int i = 31; i >= 0; i--) {
    v[i] = (x >= (1 << i));
    x %= (1 << i);
  }
  return v;
}

double maxchecker(vector<double> &v, int n) {
  vector<double> d(n);
  d[0] = v[0];
  d[1] = v[1] + max(v[0], double(0));
  for (int i = 2; i < n; i++) {
    d[i] = v[i] + max(d[i - 1], d[i - 2]);
  }
  return max(d[n - 1], d[n - 2]);
}

int maxchecker(vector<int> &v, int n) {
  vector<int> d(n);
  d[0] = v[0];
  d[1] = v[1] + max(v[0], int(0));
  for (int i = 2; i < n; i++) {
    d[i] = v[i] + max(d[i - 1], d[i - 2]);
  }
  return max(d[n - 1], d[n - 2]);
}

void solve() {
  int n;
  cin >> n;
  vector<int> v(n);
  for (int &i : v)
    cin >> i;

  double l = 0;
  double r = 1e12;
  double precision = 1e-6;
  double avg = -1;

  for (int i = 0; i < 60; i++) {
    double mid = (l + r) / 2.0;
    vector<double> arr_new(n);
    for (int i = 0; i < n; i++) {
      arr_new[i] = v[i] - mid;
    }

    if (maxchecker(arr_new, n) >= 0) // checker is true
    {
      avg = l;
      l = mid + precision;

    } else // checker is false
    {
      r = mid - precision;
    }
  }
  cout <<setprecision(10)<< avg << endl;
  // have found the best possible average
  int left = 0;
  int right = 1e12;
  int median = -1;
  while (left <= right) {
    int mid = (left + right) / 2;
    vector<int> arr_new(n);
    for (int i = 0; i < n; i++) {
      arr_new[i] = (v[i]) >= mid ? 1 : -1;
    }
    debug(mid, maxchecker(arr_new, n),l,r);
    if (maxchecker(arr_new, n) > 0) {
      median = mid;
      left = mid + 1;
    } else {
      right = mid - 1;
    }
  }
  cout << median << endl;
}

int32_t main() {
  fastio();
  solve();
}
