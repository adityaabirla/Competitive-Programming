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

int maxsum(vector<int> &v, int left, int right)
{
    int curr = 0;
    int mx = 0;
    for(int i = left;i<right;i++)
    {
        curr = max(curr + v[i],v[i]);
        mx = max(mx,curr);
    }
    return mx;
}
int minsum(vector<int> &v, int left, int right)
{
    int curr = 0;
    int mx = 0;
    for(int i = left;i<right;i++)
    {
        curr = min(curr + v[i],v[i]);
        mx = min(mx,curr);
    }
    return mx;
}

void solve() 
{
  int n;
  cin>>n;
  int midpoint = -1;
  int midnumber = 0;
  vector<int> v(n);
  for(int i = 0;i<n;i++)
  {
    cin>>v[i];
    if(v[i] != 1 && v[i]!=-1) 
    {   
        midpoint = i;
        midnumber = v[i];
    }
  }

  set<int> s;
  s.insert(0);
  if(midpoint==-1)
  {
    //only 1s and -1s we have
    int r = maxsum(v,0,n);
    // debug(r);
    int l = minsum(v,0,n);
    // debug(l);
    for(int i = l;i<=r;i++)
    {
        s.insert(i);
    }

    // for(set<int>::iterator it = s.begin();it!=s.end(); it++)
    // {
    //     cout<<*it<<" ";
    // }
    // cout<<endl;
    // // cout<<s<<endl;
  }
  else
  {
    // cout<<"---\n";
    int l1 = minsum(v,0,midpoint);
    int r1 = maxsum(v,0,midpoint);
    int l2 = minsum(v,midpoint+1,n);
    int r2 = maxsum(v,midpoint+1,n);
    for(int i = l1;i<=r1;i++)
    {
        s.insert(i);
    }
    for(int i = l2;i<=r2;i++)
    {
        s.insert(i);
    }

    //


    int leftmin = 0;
    int leftcurr = 0;
    for(int i = midpoint-1;i>=0;i--)
    {
        leftcurr += v[i];
        leftmin = min(leftcurr,leftmin);
    }
    int leftmax = 0;
    leftcurr = 0;
    for(int i = midpoint-1;i>=0;i--)
    {
        leftcurr += v[i];
        leftmax = max(leftcurr,leftmax);
    }

    int rightmin = 0;
    int rightcurr = 0;
    for(int i = midpoint+1;i<n;i++)
    {
        rightcurr += v[i];
        rightmin = min(rightcurr,rightmin);
    }
    int rightmax = 0;
    rightcurr = 0;
    for(int i = midpoint+1; i<n;i++)
    {
        rightcurr += v[i];
        rightmax = max(rightmax,rightcurr);
    }

    int leftmost = leftmin + midnumber + rightmin;
    int rightmost = leftmax + midnumber + rightmax;
    for(int i = leftmost;i<=rightmost;i++)
    {
        s.insert(i);
    }
  }

    
    cout<<s.size()<<endl;
    for(set<int>::iterator it = s.begin();it!=s.end(); it++)
    {
        cout<<*it<<" ";
    }
    cout<<endl;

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
