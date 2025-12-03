#include <bits/stdc++.h>

using namespace std;
#define fastio() ios_base::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
template <typename A, typename B>
string to_string(pair<A, B> p);
template <typename A, typename B, typename C>
string to_string(tuple<A, B, C> p);
template <typename A, typename B, typename C, typename D>
string to_string(tuple<A, B, C, D> p);
string to_string(const string& s) { return '"' + s + '"'; }
string to_string(const char* s) { return to_string((string)s); }
string to_string(bool b) { return (b ? "true" : "false"); }
template <typename K, typename V>
string to_string(const map<K, V>& m) {
  string res = "{";
  bool first = true;
  for (const auto& kv : m) {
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
template <size_t N>
string to_string(bitset<N> v) {
  string res = "";
  for (size_t i = 0; i < N; i++) {
    res += static_cast<char>('0' + v[i]);
  }
  return res;
}
template <typename A>
string to_string(A v) {
  bool first = true;
  string res = "{";
  for (const auto& x : v) {
    if (!first) {
      res += ", ";
    }
    first = false;
    res += to_string(x);
  }
  res += "}";
  return res;
}
template <typename A, typename B>
string to_string(pair<A, B> p) {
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
template <typename Head, typename... Tail>
void debug_out(Head H, Tail... T) {
  cerr << " " << to_string(H);
  debug_out(T...);
}
template <typename T>
void read(T& val) {
  cin >> val;
}
template <typename T>
void read(vector<T>& a) {
  for (int i = 0; i < (int)a.size(); ++i) {
    read(a[i]);
  }
}
template <typename Head, typename... Tail>
void read(Head& H, Tail&... T) {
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
template <typename T>
int64_t sum(vector<T> a) {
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
vector<int> decimal_to_binary(int x)
{
  vector<int> v(32);
 
        for(int i=31; i>=0; i--){
            v[i] = (x >= (1<<i));
            x %= (1<<i);
        }
        return v;
}


void solve() 
{
  int n;
  cin>>n;
  vector<int> v(n);
  for(int &i:v) cin>>i;

  vector<int> vd = v;

  int l = 1;
  int r = n-2;
  {
    int currcost = v[0] == v[1] + v[n-1] == v[n-2];
    int swapcost = v[n-1] == v[1] + v[0] == v[n-2];
    if(swapcost<currcost) swap(v[0],v[n-1]);
  }
  while(l<=r)
  {
    int currcost = (v[l-1] == v[l]) + (v[r] == v[r+1]);
    swap(v[l],v[r]);
    //int swapcost = (v[l-1] == v[r]) + (v[r] == v[l+1]) + (v[r-1] == v[l]) + (v[l] == v[r+1]);
    int swapcost = (v[l-1] == v[l]) + (v[r] == v[r+1]);
    debug(currcost,swapcost);
    if(swapcost>currcost)
    {
        swap(v[l],v[r]);
    }
    l++;
  r--;
  }

  /*l = (n-1)/2;
  r = n/2;
  debug(vd);
  while(l>=1 && r<=n-2)
  {
    //debug(vd[l],vd[r],vd[l-1],vd[r+1]);
    int currcost = (vd[l-1] == vd[l]) + (vd[l] == vd[l+1]) + (vd[r-1] == vd[r]) + (vd[r] == vd[r+1]);
    swap(vd[l],vd[r]);
    //int swapcost = (vd[l-1] == vd[r]) + (vd[r] == vd[l+1]) + (vd[r-1] == vd[l]) + (vd[l] == vd[r+1]);
    int swapcost = (vd[l-1] == vd[l]) + (vd[l] == vd[l+1]) + (vd[r-1] == vd[r]) + (vd[r] == vd[r+1]);
    debug(currcost,swapcost);
    if(swapcost>currcost)
    {
        swap(vd[l],vd[r]);
    }
    l--;
    r++;
  }*/
  /*{
    int currcost = vd[0] == vd[1] + vd[n-1] == vd[n-2];
    int swapcost = vd[n-1] == vd[1] + vd[0] == vd[n-2];
    if(swapcost<currcost) swap(v[0],v[n-1]);
  }
  debug(vd);


  */
  debug(v);
  int cost1 = 0;
  //int cost2 = 0;
  for(int i = 1;i<n;i++)
  {
    cost1 += v[i] == v[i-1];
    //cost2 += vd[i] == vd[i-1];
  }
  //cout<<min(cost1,cost2)<<"\n";
  cout<<cost1<<"\n";
}


int32_t main() 
{
  fastio();
  int t;
  cin >> t;
  while (t--) 
  {
    solve();
  }
}
