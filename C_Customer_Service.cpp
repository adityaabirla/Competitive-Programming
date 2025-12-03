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

int findMex(vector<int> &v) {
  int n = v.size();
  vector<int> cnt(n + 1, 0);
  for (int i = 0; i < n; i++) {
    if (v[i] < n) {
      cnt[v[i]]++;
    }
  }
  for (int i = 0; i <= n; i++) {
    if (cnt[i] == 0) {
      return i;
    }
  }
  return n;
}

// void solve()
// {
//   int n;
//   cin>>n;
//   vector<vector<int>> v(n,vector<int>(n));
//   for(int i = 0;i<n;i++)
//   {
//     for(int j = 0;j<n;j++)
//     {
//       cin>>v[i][j];
//     }
//   }

//   int mex = 1;
//   map<int,int> mp;
//   for(int i = 0;i<n;i++)
//   {
//     mp[v[i][n-1]]++;
//   }
//   debug(mp);
//   for(int i = 1;i<n;i++)
//   {
//     if(mp[i]==1)
//     {
//         continue;
//     }
//     else if(mp[i]==)
//   }
// }
void solve() {
  int n;
  cin>>n;
  vector<vector<int>> v(n,vector<int>(n));
  for(int i = 0;i<n;i++)
  {
    for(int j = 0;j<n;j++)
    {
      cin>>v[i][j];
    }
  }
  vector<int> trailingOnes(n);
  for(int i = 0;i<n;i++)
  {
    int cnt = 0;
    for(int j = n-1;j>=0;j--)
    {
      if(v[i][j]==1)
      {
        cnt++;
      }
      else
      {
        break;
      }
    }
    trailingOnes[i] = cnt;
  }
  debug(trailingOnes);
  sort(trailingOnes.begin(),trailingOnes.end());
  int mex = 0;
  for(int i = 0;i<n;i++)
  {
    if(trailingOnes[i]>=mex)
    {
      mex++;
    }
  }
  // debug(mex);
  // debug(trailingOnes);
  // debug(findMex(trailingOnes));
  // cout<<min(findMex(trailingOnes),n)<<endl;
  cout<<min(mex,n)<<endl;

}

int32_t main() {
  fastio();
  int t;
  cin >> t;
  while (t--) {
    solve();
  }
}
