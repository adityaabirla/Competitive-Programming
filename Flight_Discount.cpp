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


vector<int> decimal_to_binary(int x)
{
  vector<int> v(32);
 
        for(int i=31; i>=0; i--){
            v[i] = (x >= (1<<i));
            x %= (1<<i);
        }
        return v;
}


// void solve() 
// {
//     int n,m;
//     cin>>n>>m;
//     vector<vector<pair<int,int>>> adj(n);
//     for(int i = 0;i<m;i++)
//     {
//         int a,b,c;
//         cin>>a>>b>>c;
//         //a is from b is to and c is cost
//         a--; b--;
//         adj[a].push_back({b,c});
//     }
//     //adj is now set up

//     vector<vector<int>> dis(n, vector<int> (2,LLONG_MAX));
//     dis[0][0] = 0;
//     //dis[u][0] - min distance to reach node u without discount
//     //dis[u][1] - min distance to reach node u wherein we have already used the discount
//     priority_queue<tuple<int,int,int>, vector<tuple<int,int,int>>, greater<tuple<int,int,int>>> pq;
//     //pq has distance, node, flag for discount
//     pq.push({0,0,0});

//     while(!pq.empty())
//     {
//         auto [distance, node, discount_flag] = pq.top();
//         pq.pop();
//         if(distance > dis[node][discount_flag]) continue;

//         for(auto &edge:adj[node])
//         {
//             int v = edge.first;
//             int cost = edge.second;
//             //first we wont use discount
//             if(dis[v][discount_flag] > distance + cost)
//             {
//                 dis[v][discount_flag] = distance + cost;
//                 pq.push({distance+cost, v, discount_flag});
//             }

//             //second case we will use discount if we havent yet done so
//             if(discount_flag==0 && dis[v][1] > distance + cost/2ll) //checking if we can reach there with a better 
//             {
//                 dis[v][1] = distance + cost/2ll;
//                 pq.push({distance + cost/2ll, v, 1ll});
//             }
//         }
//     }

//     cout<<dis[n-1][1]<<endl;
// }


void solve()
{
    int n,m;
    cin>>n>>m;
    vector<vector<pair<int,int>>> adj(n);
    for(int i=0;i<m;i++)
    {
        int a,b,c;
        cin>>a>>b>>c;
        a--;
        b--;
        adj[a].push_back({b,c});
    }

    vector<vector<int>> dis(n,vector<int> (2,1e18)); //dis[i][0/1] = distance to reach node i ; 0 - without discount till now 1 - used discount

    priority_queue<tuple<int,int,int>, vector<tuple<int,int,int>>, greater<tuple<int,int,int>>> pq; //distance, node, flag
    pq.push({0,0,0});

    while(!pq.empty())
    {
        auto [distance,node,used] = pq.top();
        pq.pop();
        if(dis[node][used] < distance) continue;
        if(node == n-1)
        {
            cout<<distance<<endl;
            return;
        }


        //first we will go to the next nodes normally as is condition mei
        for(auto [adjNode, adjWt]:adj[node])
        {
            if(distance + adjWt < dis[adjNode][used])
            {
                dis[adjNode][used] = distance + adjWt;
                pq.push({dis[adjNode][used], adjNode, used});
            }
        }

        //now we check if we can apply the discount here
        if(used == 0)
        {
            for(auto [adjNode,adjWt] : adj[node])
            {
                if(distance + adjWt/2 < dis[adjNode][1])
                {
                    dis[adjNode][1] = distance + adjWt/2;
                    pq.push({dis[adjNode][1], adjNode, 1});
                }
            }
        }
    }

    cout<<dis[n-1][1]<<endl;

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
