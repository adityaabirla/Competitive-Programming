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
vector<int> solve2(vector<int> a,vector<int> b, vector<int> c, int target, int n)
{
    int al,ar,bl,br,cl,cr;
    bool flag[3] = {false,false,false};
  //ABC
  al = 0;
  for(ar = 0;ar<n;ar++)
  {
    if(a[ar]>=target) 
    {
        debug("yes1");
        flag[0] = true;
        break;
    }
  }
  bl = ar+1;
  for(br = bl;br<n;br++)
  {
    if(b[br]-b[bl-1]>=target) 
    {
        debug("yes2");
        flag[1] = true;
        break;
    }
  }
  cl = br+1;
  for(cr = cl;cr<n;cr++)
  {
    if(c[cr]-c[cl-1] >=target) 
    {
        debug("yes3");
        flag[2] = true;
        break;
    }
  }
  debug(target);
  debug(b);
  debug(al,ar,bl,br,cl,cr);
  vector<int> ans(6);
  if(flag[0] & flag[1] & flag[2])
  {
    ans = {al,ar,bl,br,cl,cr};
  }
  else
  {
    ans = {-1};
  }
  return ans;
}

void solve() 
{
  int n;
  cin>>n;
  vector<int> a(n);
  vector<int> b(n);
  vector<int> c(n);
  for(int &i:a) cin>>i;
  for(int &i:b) cin>>i;
  for(int &i:c) cin>>i;
  int sum = a[0];
  for(int i =1;i<n;i++)
  {
    sum+=a[i];
    a[i] = a[i-1] + a[i];
  }
  for(int i =1;i<n;i++)
  {
    b[i] = b[i-1] + b[i];
  }
  for(int i =1;i<n;i++)
  {
    c[i] = c[i-1] + c[i];
  }
  
  int target = (sum + 2)/3;
  
  vector<int> ans(6);
  ans = solve2(a,b,c,target,n);
  if(ans[0]!=-1)
  {
    for(int &i:ans)
    {
        cout<<(i+1)<<" ";
    }
    cout<<"\n";
    return;
  }
  ans = solve2(a,c,b,target,n);
  if(ans[0]!=-1)
  {
    cout<< ans[0]+1<<" "<<ans[1]+1<<" "<<ans[4]+1<<" "<<ans[5]+1<<" "<<ans[2]+1<<" "<<ans[3]+1<<"\n";
    return;
  }
//
  ans = solve2(b,a,c,target,n);
  if(ans[0]!=-1)
  {
    cout<< ans[2]+1<<" "<<ans[3]+1<<" "<<ans[0]+1<<" "<<ans[1]+1<<" "<<ans[4]+1<<" "<<ans[5]+1<<"\n";
    return;
  }

  ans = solve2(b,c,a,target,n);
  if(ans[0]!=-1)
  {
    cout<< ans[4]+1<<" "<<ans[5]+1<<" "<<ans[0]+1<<" "<<ans[1]+1<<" "<<ans[2]+1<<" "<<ans[3]+1<<"\n";
    return;
  }
  

  ans = solve2(c,a,b,target,n);
  if(ans[0]!=-1)
  {
    cout<< ans[2]+1<<" "<<ans[3]+1<<" "<<ans[4]+1<<" "<<ans[5]+1<<" "<<ans[0]+1<<" "<<ans[1]+1<<"\n";
    return;
  }

  
  ans = solve2(c,b,a,target,n);
  if(ans[0]!=-1)
  {
    cout<< ans[4]+1<<" "<<ans[5]+1<<" "<<ans[2]+1<<" "<<ans[3]+1<<" "<<ans[0]+1<<" "<<ans[1]+1<<"\n";
    return;
  }

  cout<<-1<<"\n";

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
