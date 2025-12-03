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

template <typename T>
std::ostream &operator<<(std::ostream &os, const std::vector<T> &v) {
  for (size_t i = 0; i < v.size(); ++i) {
    os << v[i];
    if (i != v.size() - 1) {
      os << " ";
    }
    os << "\n";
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

int max(int a, int b) {
  if (a > b)
    return a;
  else
    return b;
}

int min(int a, int b) {
  if (a < b)
    return a;
  else
    return b;
}

int accurateFloor(int a, int b) {
  int val = a / b;
  while (val * b > a)
    val--;
  return val;
}

// int N = 1e5 + 1;
// vector<int> spf(N), isActive(N), isOccupied(N);
// void sieve()
// {
//     for(int i = 0;i<N;i++) spf[i] = i;

//     for(int i = 2;i<N;i++)
//     {
//         for(int j = 2*i;j<N;j+=i)
//         {
//             if(spf[j]==j) spf[j] = i;
//         }
//     }
// }

// vector<int> primeFactorisation(int n)
// {
//     vector<int> primes;
//     while(n!=1)
//     {
//         int x = spf[n];
//         while(n%x==0) n/=x;
//         primes.push_back(x);
//     }
//     return primes;
// }

vector<int> decimal_to_binary(int x) {
  vector<int> v(32);

  for (int i = 31; i >= 0; i--) {
    v[i] = (x >= (1 << i));
    x %= (1 << i);
  }
  return v;
}

// void solve() {
//   int n, m;
//   cin >> n >> m;
//   // n is number if cities
//   // m is number of edges

//   vector<vector<pair<int, int>>> adj(n);
//   for (int i = 0; i < m; i++) {
//     int u, v, w;
//     cin >> u >> v >> w;
//     u--;
//     v--;
//     // to make them 0 indexed
//     adj[u].push_back({v, w});
//     adj[v].push_back({u, w});
//   }

//   vi slowness(n);
//   for (int i = 0; i < n; i++) {
//     cin >> slowness[i];
//   }

//   set<vector<int>> s;

//   vector<map<int, int>> dis(n);
//   s.insert({0, 0, slowness[0]});

//   dis[0][slowness[0]] = 0;
//   // dis [node][speed] = min time to reach node with speed
//   while (!s.empty()) {
//     auto curr = *s.begin();
//     int currtime = curr[0];
//     int currnode = curr[1];
//     int currspeed = curr[2];
//     s.erase(s.begin());

//     if (currnode == n - 1) {
//       cout << currtime << endl;
//       return;
//     }

//     for (auto &edge :
//          adj[currnode]) // exploring neighbours with jo bhi speed we have rn
//     {
//       int nhbr = edge.first;
//       int trav_time = edge.second;
//       int newtime = currtime + currspeed * trav_time;

//       if (!dis[nhbr].count(currspeed) || newtime < dis[nhbr][currspeed]) {
//         if (dis[nhbr].count(currspeed))
//           s.erase({dis[nhbr][currspeed], nhbr, currspeed});

//         dis[nhbr][currspeed] = newtime;
//         s.insert({dis[nhbr][currspeed], nhbr, currspeed});
//       }
//     }

//     int newspeed = slowness[currnode];
//     if (!dis[currnode].count(newspeed) || currtime < dis[currnode][newspeed]) {
//       if (dis[currnode].count(newspeed))
//         s.erase({dis[currnode][newspeed], currnode, newspeed});

//       dis[currnode][newspeed] = currtime;
//       s.insert({currtime, currnode, newspeed});
//     }
//   }
//   cout << -1 << endl; // not reachanble
// }

void solve()
{
    int n,m;
    cin>>n>>m;
    vector<vector<pair<int,int>>> adj(n);
    while(m--)
    {
        int u,v,w;
        cin>>u>>v>>w;
        u--;v--;
        adj[u].push_back({v,w});
        adj[v].push_back({u,w});
    }
    //adj is now ready to be used
    vector<int> slowness(n);
    for(int i = 0;i<n;i++)
    {
        cin>>slowness[i];
    }
    vector<vector<int>> vis(n, vector<int>(n, 0));

    priority_queue<tuple<int,int,int>, vector<tuple<int,int,int>>, greater<tuple<int,int,int>>> pq;
    //time, node, index of slowness
    pq.push({0,0,0});
    vector<vector<int>> dis(n,vector<int> (n,1e18)); //dis[i][j] - time to reach node i using jth index of slowness
    dis[0][0] = 0;

    while(!pq.empty())
    {
        auto [time,node,slow_index] = pq.top();
        pq.pop();
        if(node == n-1) 
        {
            cout<<time<<endl;
            return;
        }
        if (vis[node][slow_index]) continue;
        vis[node][slow_index] = 1;
        int slow = slowness[slow_index];
        if(time > dis[node][slow_index]) continue;

        for(auto [adjNode, adjLen]:adj[node])
        {
            int newbike = slow_index;
            if(slowness[adjNode] < slowness[newbike])
            newbike = adjNode;
            if(dis[adjNode][newbike] >= dis[node][slow_index] + adjLen*slowness[slow_index])
            {
                dis[adjNode][newbike] = dis[node][slow_index] + adjLen*slowness[slow_index];
                pq.push({dis[adjNode][newbike], adjNode, newbike});
            }
        }
    }
    cout<<-1<<endl;
}

int32_t main() {
  fastio();
  int t;
  cin >> t;
  while (t--) {
    solve();
  }
}
