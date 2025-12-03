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

int accurateFloor(int a, int b) {
	int val = a / b;
	while (val * b > a)
		val--;
	return val;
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

void print_set(set<char> c)
{
    cout<<"[ ";
    for(auto i:c)
    {
        cout<<i<<" ";
    }
    cout<<"]\n";
}

void solve() 
{
  int k;
  cin>>k;
  string s;
  cin>>s;
  int n = s.length();
  set<char> chars;
  for(int i = 97;i<97+k;i++)
  {
    chars.insert((char)(i));
  }
//   debug(chars);
// print_set(chars);
  for(auto x:s)
  {
    if((int)(x)>=97 && (int)(x)<=122)
    {
        chars.erase(x);
    }
  }
//   print_set(chars);
  int l,r;
  if(n&1)
  {
    l = n/2 -1;
    r = n/2 +1;
    if(s[n/2]=='?')
    {
        if(!chars.empty())
        {
            s[n/2] = *chars.rbegin();
            chars.erase(*chars.rbegin());
        }
        else
        {
            s[n/2] = 'a';
        }
    }
  }
  else
  {
    l = n/2-1;
    r = n/2;
  }
//   print_set(chars);

  bool flag = true;
  int iteration = 1;

  while(l>=0 && r<n)
  {
    debug(iteration++,l,r);
    if(s[l]=='?' && s[r]=='?')
    {
        if(chars.empty())
        {
            debug(1);
            s[l] = 'a';
            s[r] = 'a';
        }
        else
        {
            debug(2);

            s[l] = *chars.rbegin();
            s[r] = *chars.rbegin();
            debug(s);
            chars.erase(*chars.rbegin());
        }
    }
    else if(s[l]=='?')
    {
        debug(3);
        s[l] = s[r];
    }
    else if(s[r]=='?')
    {
        debug(4);
        s[r] = s[l];
    }
    else if(s[l]==s[r])
    {
        debug(5);
        
    }
    else if(s[l]!=s[r])
    {
        debug(6);
        flag = false;
        break;
    }
    l--;
    r++;
  }

//   if(flag) cout<<s<<endl;
//   else cout<<"IMPOSSIBLE\n";
if(!flag || !chars.empty())
{
    cout<<"IMPOSSIBLE\n";
}
else
{
    cout<<s<<endl;
}

}

int32_t main() 
{
  fastio();
  solve();
}
