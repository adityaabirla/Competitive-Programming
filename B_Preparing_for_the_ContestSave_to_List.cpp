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



bool predicatee(int days, vector<pair<int,int>> &bugs, vector<pair<int,int>> &students, vector<int> &passes, int m, int n, int cost_limit, vector<int> &temp_ans)
{
    // vector<int> temp_ans(m,-1);

    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
    int ptr = n-1;
    int cost = 0;

    for(int i = m-1;i>=0;i-=days)
    {
        int bug_index = bugs[i].second;
        int bug_complexity = bugs[i].first;
        //we will see hardest bug first

        while(ptr>=0 && students[ptr].first >= bug_complexity) //we are pushing those students who can handle this particular bug in the pq
        {
            int stu_index = students[ptr].second;
            pq.push({passes[stu_index],stu_index});
            ptr--;
        } //now pq contains all students who can handle said problem

        if(pq.empty())
        {
            return false;
        }

        int curr_passes = pq.top().first;
        int stu_index = pq.top().second;
        pq.pop();
        cost+=curr_passes;
        if(cost>cost_limit)
        return false;

        for(int j = i;j>i-days && j>=0;j--)
        {
            temp_ans[bugs[j].second] = stu_index+1;
        }
    }


    return true;
}

void solve() 
{
  int n,m,s;
  cin>>n>>m>>s;
  //n - number of students
  //m - number of bugs
  //s - maxm number of passes given

//   vi bug_complexity(m);
//   for(int &i:bug_complexity) cin>>i;

//   vi student_ability(n);
//   for(int &i:student_ability) cin>>i;



  vector<pair<int,int>> bp(m);
  vector<pair<int,int>> sp(n);
//   vector<pair<int,int>> pp(n);
  for(int i = 0;i<m;i++)
  {
    // bp[i] = {bug_complexity[i],i};
    int a;
    cin>>a;
    bp[i] = {a,i};
  }
  for(int i = 0;i<n;i++)
  {
    // sp[i] = {student_ability[i],i};
    // pp[i] = {passes[i],i};
    int a;
    cin>>a;
    sp[i] = {a,i};
  }
  vi passes(n);
  for(int &i:passes) cin>>i;

  sort(bp.begin(),bp.end());
  sort(sp.begin(),sp.end());

  int l = 1;
  int r = m;
  vector<int> temp_ans(m,-1);
  vector<int> ans(m,-1);
  int result = -1;
  while(l<=r)
  {
    int mid = l + (r-l)/2;
    if(predicatee(mid,bp,sp,passes,m,n,s,temp_ans))
    {
        result = mid;
        ans = temp_ans;
        r = mid-1;
    }
    else
    {
        l = mid+1;
    }
  }
  if(result == -1)
  {
    cout<<"NO\n";
  }
  else
  {
    cout<<"YES\n";
    for(int &i:ans)
    cout<<i<<" ";
  }
}

int32_t main() 
{
  fastio();
//   int t;
//   cin >> t;
//   while (t--) 
//   {
//     solve();
//   }
solve();
}
