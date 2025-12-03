// #include <bits/stdc++.h>

// using namespace std;
// #define fastio()                                                               \
//   ios_base::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
// template <typename A, typename B> string to_string(pair<A, B> p);
// template <typename A, typename B, typename C>
// string to_string(tuple<A, B, C> p);
// template <typename A, typename B, typename C, typename D>
// string to_string(tuple<A, B, C, D> p);
// string to_string(const string &s) { return '"' + s + '"'; }
// string to_string(const char *s) { return to_string((string)s); }
// string to_string(bool b) { return (b ? "true" : "false"); }
// template <typename K, typename V> string to_string(const map<K, V> &m) {
//   string res = "{";
//   bool first = true;
//   for (const auto &kv : m) {
//     if (!first) {
//       res += ", ";
//     }
//     first = false;
//     res += to_string(kv.first) + ": " + to_string(kv.second);
//   }
//   res += "}";
//   return res;
// }

// template <typename T>
// std::ostream &operator<<(std::ostream &os, const std::vector<T> &v) {
//   for (size_t i = 0; i < v.size(); ++i) {
//     os << v[i];
//     if (i != v.size() - 1) {
//       os << " ";
//     }
//     os << "\n";
//   }
//   return os;
// }

// string to_string(vector<bool> v) {
//   bool first = true;
//   string res = "{";
//   for (int i = 0; i < static_cast<int>(v.size()); i++) {
//     if (!first) {
//       res += ", ";
//     }
//     first = false;
//     res += to_string(v[i]);
//   }
//   res += "}";
//   return res;
// }
// template <size_t N> string to_string(bitset<N> v) {
//   string res = "";
//   for (size_t i = 0; i < N; i++) {
//     res += static_cast<char>('0' + v[i]);
//   }
//   return res;
// }
// template <typename A> string to_string(A v) {
//   bool first = true;
//   string res = "{";
//   for (const auto &x : v) {
//     if (!first) {
//       res += ", ";
//     }
//     first = false;
//     res += to_string(x);
//   }
//   res += "}";
//   return res;
// }
// template <typename A, typename B> string to_string(pair<A, B> p) {
//   return "(" + to_string(p.first) + ", " + to_string(p.second) + ")";
// }
// template <typename A, typename B, typename C>
// string to_string(tuple<A, B, C> p) {
//   return "(" + to_string(get<0>(p)) + ", " + to_string(get<1>(p)) + ", " +
//          to_string(get<2>(p)) + ")";
// }
// template <typename A, typename B, typename C, typename D>
// string to_string(tuple<A, B, C, D> p) {
//   return "(" + to_string(get<0>(p)) + ", " + to_string(get<1>(p)) + ", " +
//          to_string(get<2>(p)) + ", " + to_string(get<3>(p)) + ")";
// }
// void debug_out() { cerr << endl; }
// template <typename Head, typename... Tail> void debug_out(Head H, Tail... T) {
//   cerr << " " << to_string(H);
//   debug_out(T...);
// }
// template <typename T> void read(T &val) { cin >> val; }
// template <typename T> void read(vector<T> &a) {
//   for (int i = 0; i < (int)a.size(); ++i) {
//     read(a[i]);
//   }
// }
// template <typename Head, typename... Tail> void read(Head &H, Tail &...T) {
//   read(H);
//   read(T...);
// }

// #ifdef LOCAL
// #define debug(...) cerr << "[" << #__VA_ARGS__ << "]:", debug_out(__VA_ARGS__)
// #else
// #define debug(...) 42
// #endif
// #define endl '\n'
// #define sz(x) (int)(x).size()
// #define bits(x) __builtin_popcount(x)
// #define vi vector<int>
// #define gcd(a, b) __gcd((a), (b))
// template <typename T> int64_t sum(vector<T> a) {
//   int64_t s = 0;
//   for (int i = 0; i < (int)a.size(); ++i) {
//     s += a[i];
//   }
//   return s;
// }
// int query_number = 1;
// void print_query() {
// #ifdef LOCAL
//   cout << "Query #" << query_number++ << ": ";
// #endif
// }
// int test_case_number = 1;
// void print_case() {
// #ifdef LOCAL
//   // cout << "Case #" << test_case_number++ << ": ";
// #endif
// }

// #define int int64_t

// int max(int a, int b) {
//   if (a > b)
//     return a;
//   else
//     return b;
// }

// int min(int a, int b) {
//   if (a < b)
//     return a;
//   else
//     return b;
// }

// int accurateFloor(int a, int b) {
//   int val = a / b;
//   while (val * b > a)
//     val--;
//   return val;
// }

// vector<int> decimal_to_binary(int x) {
//   vector<int> v(32);

//   for (int i = 31; i >= 0; i--) {
//     v[i] = (x >= (1 << i));
//     x %= (1 << i);
//   }
//   return v;
// }

// void pp(vector<vector<int>> &edges, int n) {

//   for (int i = 0; i < n; i++) {
//     cout << i + 1 << " --> ";
//     for (auto x : edges[i]) {
//       cout << x + 1 << " ";
//     }
//     cout << endl;
//   }
// }

// // int n;
// // vector<vector<int>> adj;
// vector<bool> used;
// vector<int> comp;

// void dfs(int v, vector<vector<int>> &adj) {

//   used[v] = true;
//   comp.push_back(v);
//   for (int u : adj[v]) {
//     if (!used[u])
//       dfs(u, adj);
//   }
// }


// void find_comps(vector<vector<int>> &adj, int n, int &cc) {
//   fill(used.begin(), used.end(), 0);
//   for (int v = 0; v < n; ++v) {
//     if (!used[v]) {
//       comp.clear();
//       dfs(v, adj);
//       cc++;
//     //   cout << "Component:";
//     //   for (int u : comp)
//     //     cout << ' ' << u;
//     //   cout << endl;
//     }
//   }
// }
// void solve() {
//   int n;
//   cin >> n;
//   vector<vector<int>> edges(n);
//   vector<int> degree(n, 0);
//   debug(n);
//   for (int i = 0; i < n - 1; i++) {
//     int x, y;
//     cin >> x >> y;
//     x--;
//     y--;
//     edges[x].push_back(y);
//     edges[y].push_back(x);
//     degree[x]++;
//     degree[y]++;
//     // debug(edges[x]);
//     // debug(edges[y]);
//   }
//   if(n==3)
//   {
//     cout<<1<<"\n";
//     return;
//   }
//   int maxIndex = -1, secondMaxIndex = -1;
//   debug(degree);
//   int maxValue = std::numeric_limits<int>::min();
//   int secondMaxValue = std::numeric_limits<int>::min();
//   debug("calling pp 1");
//   // pp(edges,n);
//   debug("dne with pp1\n");
//   for (int i = 0; i < degree.size(); ++i) {
//     // debug(i);
//     if (degree[i] > maxValue) {
//       secondMaxValue = maxValue;
//       secondMaxIndex = maxIndex;
//       maxValue = degree[i];
//       maxIndex = i;
//     } else if (degree[i] > secondMaxValue && degree[i] != maxValue) {
//       secondMaxValue = degree[i];
//       secondMaxIndex = i;
//     }
//   }
//   debug("out");
//   debug(maxIndex, maxValue);
//   debug(secondMaxIndex, secondMaxValue);
//   debug("showing edges");
//   // pp(edges,n);
//   debug("dne showing edges");
//   // for(int i = 0;i<n;i++)
//   // {
//   //     debug(i);
//   //     if(i == maxIndex || i == secondMaxIndex)
//   //     {
//   //         edges[i].clear();
//   //         debug(edges[i]);
//   //         continue;
//   //     }
//   //     debug("here");
//   //     // vec.erase(std::remove(vec.begin(), vec.end(), valueToRemove),
//   //     vec.end());
//   //     edges[i].erase(remove(edges[i].begin(),edges[i].end(),maxIndex));
//   //     edges[i].erase(remove(edges[i].begin(),edges[i].end(),secondMaxIndex));
//   //     debug(edges[i]);
//   // }

//   for (int i = 0; i < n; i++) {
//     if (i == maxIndex || i == secondMaxIndex) {
//       edges[i].clear();
//       continue;
//     }

//     // Safely remove maxIndex and secondMaxIndex from edges[i]
//     edges[i].erase(remove(edges[i].begin(), edges[i].end(), maxIndex),
//                    edges[i].end());
//     edges[i].erase(remove(edges[i].begin(), edges[i].end(), secondMaxIndex),
//                    edges[i].end());
//   }

//   // pp(edges,n);
//   // cout<<"have removed "<<maxIndex+1<<" and "<<secondMaxIndex+1<<endl;
//   int cc = 0;
//   used.resize(n);
//   find_comps(edges, n,cc);
//   // cout<<x<<endl;

//   cout << cc - 2 << endl;
// }

// int32_t main() {
//   fastio();
//   int t;
//   cin >> t;
//   while (t--) {
//     solve();
//   }
// }


#include <bits/stdc++.h>

using namespace std;
using namespace chrono;

// #ifdef LOCAL
// #include <algo/debug.h>
// #else
#define debug(...)
#define debugArr(...)
// #endif

// Macros
#define int long long
#define fastio                  \
  ios_base::sync_with_stdio(0); \
  cin.tie(0);

// Typedefs
typedef vector<int> VectorInt;
typedef pair<int, int> PairInt;
typedef vector<PairInt> VectorPairInt;
typedef vector<vector<int>> VectorVectorInt;
typedef priority_queue<int, vector<int>, greater<int>> MinHeap;
typedef priority_queue<PairInt, vector<PairInt>, greater<PairInt>> MinPriorityQueue;
typedef set<int> SetInt;
typedef map<int, int> MapIntInt;
typedef multiset<int> MultisetInt;

// Random number generator
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());

// Constants
const int MOD = 1e9 + 7;
const int MOD2 = 998244353;
const int INF = 1e9;
const double PI = acos(-1.0);
const double EPS = 1e-9;
const int MAXN = 1e5 + 5; // Adjust the size based on problem constraints
const int MAXM = 1e6 + 6; // Adjust the size based on problem constraints
const int INFLL = 1e18;
const double INFD = 1e9;

// Helper functions for minimum/maximum
template<typename T> bool checkMin(T& a, const T& b) { return b < a ? a = b, 1 : 0; }
template<typename T> bool checkMax(T& a, const T& b) { return a < b ? a = b, 1 : 0; }

void solve() {
  int numberOfNodes;
  cin >> numberOfNodes;

  VectorVectorInt adjacencyList(numberOfNodes + 1);
  for (int i = 1; i < numberOfNodes; ++i) {
    int firstNode, secondNode;
    cin >> firstNode >> secondNode;
    adjacencyList[firstNode].push_back(secondNode);
    adjacencyList[secondNode].push_back(firstNode);
  }

  int maximumDegreeSum = 0;

  MultisetInt degreeSet;
  for (int i = 1; i <= numberOfNodes; ++i) {
    degreeSet.insert(adjacencyList[i].size());
  }

  for (int node = 1; node <= numberOfNodes; ++node) {
    int degreeOfNode = adjacencyList[node].size();
    degreeSet.erase(degreeSet.find(degreeOfNode));

    for (auto neighbor : adjacencyList[node]) {
      int neighborDegree = adjacencyList[neighbor].size();
      degreeSet.erase(degreeSet.find(neighborDegree));
      degreeSet.insert(neighborDegree - 1);
    }

    if (!degreeSet.empty()) {
      checkMax(maximumDegreeSum, degreeOfNode + *degreeSet.rbegin() - 1);
    }

    degreeSet.insert(degreeOfNode);
    for (auto neighbor : adjacencyList[node]) {
      int neighborDegree = adjacencyList[neighbor].size();
      degreeSet.erase(degreeSet.find(neighborDegree - 1));
      degreeSet.insert(neighborDegree);
    }
  }

  cout << maximumDegreeSum << endl;
}

signed main() {
  fastio;
  int testCases = 1;
  cin >> testCases;

  while (testCases--) {
    solve();
  }

  return 0;
}
