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


void solve() 
{
  int n,m;
  cin>>n>>m;
  vector<vector<char>> grid(n,vector<char> (m));
  vector<vector<bool>> vis(n,vector<bool> (m, false));
  queue<pair<int,int>> q;
  pair<int,int> start;
  vector<vector<pair<int,int>>> parent(n, vector<pair<int,int>> (m,{-1,-1}));
  vector<vector<int>> monsters(n,vector<int> (m,INT_MAX));
  int dx[] = {-1,1,0,0};
  int dy[] = {0,0,1,-1};
  for(int i = 0;i<n;i++)
  {
    // string s;
    // cin>>s;
    for(int j = 0;j<m;j++)
    {
      cin>>grid[i][j];
      if(grid[i][j] == 'M')
      {
        q.push({i,j});
        monsters[i][j] = 0;
      }
      else if(grid[i][j] == 'A')
      {
        start = {i,j};
      }
    }
  }
  //now we'll build the monster matrix
  int steps = 0;
  while(!q.empty())
  {
    int size = q.size();
    for(int llj = 0;llj<size;llj++)
    {
      auto [x,y] = q.front();
      q.pop();
      for(int i = 0;i<4;i++)
      {
        int nx = x + dx[i];
        int ny = y + dy[i];
        if(nx>=0 && ny>=0 && nx<n && ny<m && monsters[nx][ny]==INT_MAX && grid[nx][ny] == '.')
        {
          monsters[nx][ny] = 1+steps;
          q.push({nx,ny});
        }
      }
    }
    steps++;
  }

//  monster matrix is now built

  // queue<pair<int,int>> q;
  while(!q.empty()) q.pop();
  steps = 0;
  q.push(start);
  while(!q.empty())
  {
    int sze = q.size();
    for(int i = 0;i<sze;i++)
    {
      auto [x,y] = q.front();
      q.pop();

      if(x==0 || y == 0 || x == n-1 || y == m-1)
      {
        //exit condition
        pair<int,int> curr = {x,y};
        string path = "";
        while(make_pair(x,y)!=start)
        {
          auto [px,py] = parent[x][y];
          if(px == x-1) path+='D';
          else if(px == x+1) path+='U';
          else if(py==y+1) path+='L';
          else path+='R';

          x = px;
          y = py;
        }

        reverse(path.begin(),path.end());
        cout<<"YES\n"<<path.length()<<"\n"<<path<<endl;
        return;
      }

      for(int j = 0;j<4;j++)
      {
        int nx = x + dx[j];
        int ny = y + dy[j];
        if(nx>=0 && ny>=0 && nx<n && ny<m && grid[nx][ny] == '.' && !vis[nx][ny])
        {
          vis[nx][ny] = true;
          if(monsters[nx][ny] > 1+steps)
          {
            q.push({nx,ny});
            parent[nx][ny] = {x,y};
          }
        }
      }
    }
    steps++;
  }
  cout<<"NO\n";
}

int32_t main() 
{
  fastio();
  // int t;
  // cin >> t;
  // while (t--) 
  // {
  //   solve();
  // }
  solve();
}
