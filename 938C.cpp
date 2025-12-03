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



void solve() 
{
    int n,k;
    cin>>n>>k;
    deque<int> d(n);
    for(int &i:d)
    {
        cin>>i;
    }
    int answer = 0;
    bool first_ship = true;
    while(k>0 && d.size()>0)
    {
        if(d.size() == 1)
        {
            if(k>=d.front())
            {
                answer++;
            }
            break;
        }

        int first = d.front();
        int last = d.back();

        d.pop_back();
        d.pop_front();
        int m = min(first,last);
        debug(first,last,m,first_ship);
        if(first_ship) //if current chance is of first ship
        {
            
            if(m == first)
            {
                if(k< (2*m-1))
                break;

                k -= (2*m - 1);
                last -= m-1;
                first_ship = false;
                d.push_back(last);
                answer++;
                debug(d,answer,k);

            }
            else
            {
                if(k<2*m)
                break;

                k-= 2*m;
                first -=m;
                //if(first)
                d.push_front(first);

                answer++;
                debug(d,answer,k);
            }
        }
        else //if current chance is of second ship
        {
            if(m == last)
            {
                if(k < 2*m - 1)
                break;
                
                k -= (2*m-1);
                first -= m-1;
                first_ship = true;
                //if(first)
                d.push_front(first);
                answer++;
                debug(d,answer,k);
                if(k<2*m)
                break;

                //cout<<"hello "<<m<<" "<<k<<"\n";
                k -= 2*m;
                last -= m;
                //if(last)
                d.push_back(last);
                answer++;
                debug(d,answer,k);
                
            }
            else
            {
                if(k<2*m)
                break;

                //cout<<"hello "<<m<<" "<<k<<"\n";
                k -= 2*m;
                last -= m;
                //if(last)
                d.push_back(last);
                answer++;
                debug(d,answer,k);
            }
        }
    }
    cout<<answer<<"\n";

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

//5 14
//5 5 1 5 1
