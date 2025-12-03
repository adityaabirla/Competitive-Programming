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

vector<int> decimal_to_binary(int x) {
  vector<int> v(32);

  for (int i = 31; i >= 0; i--) {
    v[i] = (x >= (1 << i));
    x %= (1 << i);
  }
  return v;
}

void solve() {
  int n, l, r;
  cin >> n >> l >> r;
  vi v(n);
  for (int &i : v)
    cin >> i;

  vi vl, vr;

  for (int i = 0; i < r; i++) {
    vl.push_back(v[i]);
  }
  for (int i = l - 1; i < n; i++) {
    vr.push_back(v[i]);
  }
  sort(vl.begin(), vl.end());
  sort(vr.begin(), vr.end());
  int a = 0;
  int b = 0;

  for (int i = 0; i < r - l + 1; i++) {
    a += vl[i];
  }
  for (int i = 0; i < r - l + 1; i++) {
    b += vr[i];
  }
  cout << min(a, b) << endl;

  // sort(v.begin(),v.end());
  // int currsum = 0;
  // // for(int i = 0;i<r-l+1;i++)
  // // currsum+=v[i];

  // // cout<<currsum<<endl;
  // multiset<int> left;
  // multiset<int> mid;
  // multiset<int> right;
  // for(int i = l-1;i<=r-1;i++)
  // {
  //     currsum+=v[i];
  //     mid.insert(v[i]);
  // }
  // for(int i = 0;i<l-1;i++)
  // {
  //     left.insert(v[i]);
  // }
  // for(int i = r;i<n;i++)
  // {
  //     right.insert(v[i]);
  // }
  // debug(left,right,mid);
  // debug(v);
  // debug(currsum);
  // int leftx = 0;
  // int deltal = 0;
  // debug("left");
  // for(auto it = left.begin();it!=left.end();it++)
  // {
  //     auto mid_it = mid.rbegin();
  //     std::advance(mid_it, leftx);
  //     if(*it<*mid_it)
  //     {
  //         deltal+= *mid_it - *(it);
  //         debug(*(it), *(mid_it));
  //         leftx++;
  //     }
  //     else break;
  // }
  // debug("right");
  // int rightx = 0;
  // int deltar = 0;
  // for(auto it = right.begin();it!=right.end();it++)
  // {
  //     auto mid_it = mid.rbegin();
  //     std::advance(mid_it, rightx);

  //     if(*(it)<*mid_it)
  //     {
  //         deltar += *mid_it - *(it);
  //         debug(*(it), *(mid_it));
  //         rightx++;
  //     }
  //     else break;
  // }
  // debug(deltal,deltar);
  // cout<<currsum - max(deltal,deltar)<<endl;
}

int32_t main() {
  fastio();
  int t;
  cin >> t;
  while (t--) {
    solve();
  }
}
