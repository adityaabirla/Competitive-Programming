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

template <typename T>
std::ostream& operator<<(std::ostream& os, const std::vector<T>& v) {
    for (size_t i = 0; i < v.size(); ++i) {
        os << v[i];
        if (i != v.size() - 1) {
            os << " ";
        }
        os<<"\n";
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
// #define endl '\n'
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

int max(int a,int b)
{
    if(a>b) return a;
    else
    return b;
}

int min(int a, int b)
{
    if (a<b) return a;
    else
    return b;
}

vector<int> decimal_to_binary(int x)
{
  vector<int> v(32);
 
        for(int i=31; i>=0; i--){
            v[i] = (x >= (1<<i));
            x %= (1<<i);
        }
        return v;
}
int n,m;
int query(int x, int y)
{
    if(x>n || y>m)
    return -1;

    cout<<"? "<<x<<" "<<y<<endl;
    int ans;
    cin>>ans;
    return ans;
}
void answer(int x, int y)
{
    cout<<"! "<<x<<" "<<y<<endl;
}

void solve() 
{

    cin>>n>>m;
    int d11 = query(1,1);
    int diagonal = d11+1;
    int endpoint_1_x = (diagonal<=n)?diagonal:n;
    int endpoint_1_y = (diagonal<=n)?1:1+diagonal-n;

    int endpoint_2_x = (diagonal<=m)?1:1+diagonal-m;
    int endpoint_2_y = (diagonal<=m)?diagonal:m;
    // int endpoint_2_x = max(1,1+diagonal-)

    int d1 = query(endpoint_1_x,endpoint_1_y);
    int d2 = query(endpoint_2_x,endpoint_2_y);
    if(d1 == 0)
    {
        answer(endpoint_1_x,endpoint_1_y);
        return;
    }
    if(d2==0)
    {
        answer(endpoint_2_x,endpoint_2_y);
        return;
    }
    int d1by2 = d1/2;
    int d3 = query(endpoint_1_x-d1by2,endpoint_1_y+d1by2);
    if(d3 == 0)
    {
        answer(endpoint_1_x-d1by2,endpoint_1_y+d1by2);
        return;
    }
    else
    {
        int d2by2 = d2/2;
        answer(endpoint_2_x+d2by2,endpoint_2_y-d2by2);
        return;
    }
    // if(diagonal <= min(n,m))
    // {
    //     int d_d1 = query(diagonal,1);
    //     int d_1d = query(1,diagonal);
    //     int delta = d_1d/2;
    //     int finald = query(1+delta,diagonal-delta);
    //     if(finald == 0)
    //     {
    //         cout<<"! "<<(1+delta)<<" "<<diagonal-delta<<endl;
    //     }
    //     else
    //     {
    //         cout<<"! "<<(1-delta)<<" "<<diagonal+delta<<endl;
    //     }
    // }

}

int32_t main() 
{

  int t;
  cin >> t;
  while (t--) 
  {
    solve();
  }
}
