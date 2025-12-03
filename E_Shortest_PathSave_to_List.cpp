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

void solve() {
  int n, m, k;
  cin >> n >> m >> k;
  vector<vector<int>> adj(n);
  while (m--) {
    int u, v;
    cin >> u >> v;
    u--;
    v--;
    adj[u].push_back(v);
    adj[v].push_back(u);
  }

  set<tuple<int, int, int>> forbidden;
  while (k--) {
    int u, v, w;
    cin >> u >> v >> w;
    u--;
    v--;
    w--;
    forbidden.insert({u, v, w});
  }

  vector<vector<int>> dis(n+1, vector<int> (n+1,INT_MAX));
  vector<vector<int>> path(n+1, vector<int>(n+1,0));
  dis[0][0] = 0;
  //dis [i][j] is distance to reach j using i in previous step
  //path[prev][curr] = wtv stores the node before prev so we can reconstruct
  int ans = -1;
  int uans;
  priority_queue<tuple<int,int,int>, vector<tuple<int,int,int>>, greater<tuple<int,int,int>>> pq;
  pq.push({0,0,0}); //distance, current, previous

  while(!pq.empty())
  {
    auto [distance, current, previous] = pq.top();
    pq.pop();

    if(dis[previous][current] < distance) continue;

    if(current == n-1)
    {
        ans = distance;
        uans = previous;
        break;
    }

    for(int &v:adj[current])
    {
        if(forbidden.count({previous, current, v})) 
        {
            debug("forbidden!! ",previous, current, v);
            continue;
        }
        if(distance + 1<dis[current][v])
        {
            dis[current][v] = distance + 1;
            path[current][v] = previous;
            pq.push({1+distance, v, current});
        }
    }
  }

  if(ans == -1)
  {
    cout<<-1<<endl;
    return;
  }
  cout<<ans<<endl;
//   vi temp;
//   temp.reserve(ans);
//   int u = uans;
//   int v = n-1;
//   temp.push_back(v);
//   temp.push_back(u);
//   while(u!=0)
//   {
//     temp.push_back(path[u][v]);
//     debug(u,v,path[u][v]);
//     v = u;
//     u = path[u][v];
//   }
//   debug(temp);

// //   for(int i = ans-1;i>=0;i--)
// //   {
// //     cout<<temp[i]+1<<" ";
// //   }
//   reverse(temp.begin(),temp.end());
//   for(auto &i:temp)
//   {
//     cout<<i+1<<" ";
//   }
//   cout<<endl;
//   return;
// --- Reconstruct the path ---
    // We'll reconstruct the path in reverse by following our stored states.
    int cur = n - 1;    // 'cur' is the destination node.
    int prev = uans;    // 'prev' is what led into the destination.
    vector<int> temp;
    temp.push_back(cur);  // Start with destination.
    while (true) {
        temp.push_back(prev); // Add the previous node.
        if (prev == 0) break; // Stop when reaching the start.
        int new_prev = path[prev][cur]; // Retrieve the stored predecessor.
        cur = prev;                     // Update 'cur' to the previous state.
        prev = new_prev;                // Update 'prev' accordingly.
    }

    // Reverse the vector to get the path from start to destination.
    reverse(temp.begin(), temp.end());
    // Print the path in 1-indexed format.
    for (auto &node : temp) {
        cout << node + 1 << " ";
    }
    cout << endl;
}

int32_t main() {
  fastio();
  //   int t;
  //   cin >> t;
  //   while (t--)
  //   {
  //     solve();
  //   }
  solve();
}
