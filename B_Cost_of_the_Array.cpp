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

int accrrateFloor(int a, int b) {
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

// void solve() {
//     debug("NEW\n\n");
//   int n, k;
//   cin >> n >> k;
//   vi  v(n);
//   for (int i = 0; i < n; i++) {
//     cin >> v[i];
//   }
//   int cost = 0;
//   int extra = n - k;
//   int parity = 1;
//   int even_index = 1;
//   for (int i = 0; i < n; i++) {
//     debug("<     >",i,parity,even_index);
//     if (parity & 1) {
//       for (int j = i + 1; j <= i + extra && j < n; j++) {
//         debug(j,v[j],even_index);
//         if (v[j] != even_index) {
//           cout << j << endl;
//           return;
//         }
//       }
//       parity ^= 1;
//       // else odd just takes one and carries on
//     } else {
//       if (v[i] != even_index) {
//         cout << i << endl;
//         return;
//       }
//       even_index++;
//       int ei = even_index;
//       // for(int j = i+1;j<i+extra && j<n; j++)
//       int j = i + 1;
//       while (j < i + extra && j < n) {
//         debug("in extras");
//         if (v[j] == ei) {
//           j++;
//           ei++;
//           extra--;
//         }
//       }
//       even_index = ei;

//       i = j-1;
//       parity ^= 1;
//     }
//   }
//   debug("out");
//   cout << even_index<< endl;
// }

// void solve()
// {
//     int n,k;
//     cin>>n>>k;
//     int even_index = 1;
//     for(int i = 0;i<n;i++)
//     {
//         int num;
//         cin>>num;
//         if(i==0) continue;
//         if(num==even_index)
//         {
//             even_index++;
//         }

//     }
//     debug(even_index);
//     cout<<even_index+1<<endl;
// }
void solve() {
  int n, k;
  cin >> n >> k;
  vector<int> a(n + 1);
  for (int i = 1; i <= n; i++) {
    cin >> a[i];
  }
  if (n == k) {
    int ans = -1;
    for (int i = 2; i <= n; i += 2) {
      int j = i / 2;
      if (a[i] != j) {
        cout << j << endl;
        return;
      }
    }
    if (ans == -1) {
      cout << n / 2 + 1 << endl;
      return;
    }
    cout << ans << endl;
  } else {
    int pp = -1;
    for (int i = 2; i <= n - k + 2; i++) {
      if (a[i] != 1) {
        cout << 1 << endl;
        return;
      }
    }
    if (pp == -1)
    // havent found even 1
    {
      int crr = 2;
      for (int i = n - k + 1; i <= n; i += 2) 
      {
        if (a[i] != crr) 
        {
          break;
        }
        crr++;
      }
      cout << crr << endl;
    }
  }

}
int32_t main() {
  fastio();
  int t;
  cin >> t;
  while (t--) {
    solve();
  }
}
