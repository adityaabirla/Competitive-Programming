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

#define int long long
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
  int n,q;
  cin>>n>>q;
  vector<int> x(n);
  for(int i = 0;i<n;i++)
  {
    cin>>x[i];
  }
  vector<int> k(q);
  for(int i = 0;i<q;i++)
  {
    cin>>k[i];
  }
  //
  //
  //
  vector<int> prefstart,prefstop,start,stop;
  prefstart.push_back(n-1);
  start.push_back(n-1);
  stop.push_back(0);
  prefstop.push_back(0);
  for(int i = 1;i<n;i++)
  {
    start.push_back(start.back()-1);
    stop.push_back(stop.back() +1 );
    prefstart.push_back(prefstart.back() + start.back());
    prefstop.push_back(prefstop.back() + stop.back());
  }

  map<int,int> m;
  //debug(x[0],n-1);
  /*for(int i = 1;i<x.size()-1;i++)
  {
    int j = x[i];
    int freq = prefstart[i] - prefstop[i-1];
    //debug(j,freq);
    debug(j,i);
  }*/
  //debug("HELLO");
 for(int i = x.front() + 1;i<x.back();i++)
 {
    int j = upper_bound(x.begin(),x.end(),i)-x.begin()-1;
    int k = lower_bound(x.begin(),x.end(),i)-x.begin()-1;
    debug(i,j);
    int freq = prefstart[j] - prefstop[k];
    debug(i,freq);
    m[freq]++;
 }
  //debug(x.back(),n-1);
  for(int i = 0;i<x.size() && i<2;i++)
  {
    m[n-1]++;
  }
  debug(m);

  for(int i:k)
  {
    if(m.find(i)!=m.end())
    {
        cout<<m[i]<<" ";
    }
    else
    {
        cout<<0<<" ";
    }
  }
  cout<<"\n";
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
