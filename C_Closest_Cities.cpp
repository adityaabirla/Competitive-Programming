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
vector<int> decimal_to_binary(int x) {
  vector<int> v(32);

  for (int i = 31; i >= 0; i--) {
    v[i] = (x >= (1 << i));
    x %= (1 << i);
  }
  return v;
}

void solve() {
  int n;
  cin >> n;
  vector<int> v(n);
  for (int &i : v)
    cin >> i;

  vector<int> costs;
  vector<int> costsrev;
  costsrev.push_back(1);
  costs.push_back(1);
  for (int i = 1; i < n - 1; i++) {
    if (v[i + 1] - v[i] > v[i] - v[i - 1]) {
      // next is not closest
      costs.push_back(v[i + 1] - v[i]);
    } else {
      costs.push_back(1);
    }
  }
  // cout<<"TESTING\n";
  for (int i = n - 2; i >= 1; i--) {
    // cout<<i<<"\t";
    if (v[i + 1] - v[i] < v[i] - v[i - 1]) {
      // next is not closest
      costsrev.push_back(v[i] - v[i - 1]);
    } else {
      costsrev.push_back(1);
    }
  }
  debug(costs);
  // debug(costsrev);

  int q;
  cin >> q;
  reverse(costsrev.begin(), costsrev.end());
  debug(costsrev);

  vector<int> costpref(n);
  costpref[0] = costs[0];
  for (int i = 1; i < n; i++) {
    costpref[i] = costpref[i - 1] + costs[i];
  }

  vector<int> revcostpref(n+1);
  revcostpref[0] = costsrev[0];
  for (int i = 1; i < n; i++) {
    revcostpref[i] = revcostpref[i - 1] + costsrev[i];
  }

  debug(costpref);
    debug(revcostpref);
  for (int i = 0; i < q; i++) {
    int l, r;
    cin >> l >> r;
    l--;
    r--;
    // debug(l,r);
    
    if (l < r) {
        if(l==0){   cout<< costpref[r-1]<<"\n"; continue;}
      /*int x = 0;
      for(int i = l;i<=r-1;i++)
      {
          x+=costs[i];
          //debug(x);
      }*/
      int x = costpref[r - 1] - costpref[l - 1];

      cout << x << "\n";
    } else {
        if(r==0) { cout<< revcostpref[l-1]<<"\n"; continue;}
      int x = revcostpref[l - 1] - revcostpref[r - 1];

      /*for(int i = r;i<=l-1;i++)
      {
          x+=costsrev[i];
      }*/

      cout << x << "\n";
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
