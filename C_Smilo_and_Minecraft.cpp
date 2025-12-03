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
#define all(x) (x).begin(), (x).end()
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

#define f(i, a, b) for(int i = a; i < b; ++i)

// Aliases
#define pba push_back
typedef vector<long long> vint;
typedef long long ll;
typedef vector<ll> vll;

// Input a vector in one line: vcin(vec, n)
#define vcin(vec, n) f(i, 0, n) cin >> vec[i]

// Print a vector: vpin(vec)
#define vpin(vec) for (auto x : vec) cout << x << " "; cout << '\n';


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

// int accurateFloor(int a, int b) {
// 	int val = a / b;
// 	while (val * b > a)
// 		val--;
// 	return val;
// }
// ----------------------------------------------------------------------------------------------------------------------------------------------------
//this is for seive and shit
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

//----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------

//this is for combinatorics
// Add this to the top of your file, right after other constants/macros
// const int MOD = 1e9 + 7; // You can change this to 998244353 if needed
// const int MAXN = 1e6 + 5;

// vector<int> fact(MAXN), inv_fact(MAXN);

// // Binary exponentiation
// int power(int a, int b, int m = MOD) {
//     int res = 1;
//     a %= m;
//     while (b > 0) {
//         if (b & 1)
//             res = (res * a) % m;
//         a = (a * a) % m;
//         b >>= 1;
//     }
//     return res;
// }

// // Precompute factorials and their modular inverses
// void precompute_factorials() {
//     fact[0] = 1;
//     for (int i = 1; i < MAXN; i++) {
//         fact[i] = (fact[i - 1] * i) % MOD;
//     }
//     inv_fact[MAXN - 1] = power(fact[MAXN - 1], MOD - 2);
//     for (int i = MAXN - 2; i >= 0; i--) {
//         inv_fact[i] = (inv_fact[i + 1] * (i + 1)) % MOD;
//     }
// }

// // Binomial coefficient nCr % MOD
// int nCr(int n, int r) {
//     if (r < 0 || r > n) return 0;
//     return (((fact[n] * inv_fact[r]) % MOD) * inv_fact[n - r]) % MOD;
// }
//end of combinatorics
//------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------


// vector<int> decimal_to_binary(int x)
// {
//   vector<int> v(32);
 
//         for(int i=31; i>=0; i--){
//             v[i] = (x >= (1<<i));
//             x %= (1<<i);
//         }
//         return v;
// }

bool isValid(int x, int y, int n, int m)
{
    return (x>=0 && y>=0 && x<=n-1 && y<=m-1);
}

void solve() 
{
  int n,m,k;
  cin>>n>>m>>k;
  vector<string> grid(n);
  int total_gold = 0;
  for(int i = 0; i<n; i++)
  {
    cin>>grid[i];
    for(char &c:grid[i]) total_gold += (c == 'g');
  }
  vector<vector<int>> prefix_row(n, vector<int> (m+1, 0));
  for(int i = 0; i<n; i++)
  {
    for(int j = 0; j<m; j++)
    {
        prefix_row[i][j+1] = prefix_row[i][j] + (grid[i][j] == 'g');
    }
    debug(prefix_row[i]);
  }

  vector<vector<int>> prefix_col(m, vector<int> (n+1, 0));
  for(int i = 0; i<m; i++)
  {
    for(int j = 0; j<n; j++)
    {
        prefix_col[i][j+1] = prefix_col[i][j] + (grid[j][i] == 'g');
    }
  }

  int ans = 0;
  for(int i = 0; i<n; i++)
  {
    for(int j = 0; j<m; j++)
    {
        if(grid[i][j] != '.') continue;
        //now we see blast radius
        debug("blasting at ", i, j);
        int x1,x2,x3,x4;
        int y1,y2,y3,y4;
        // //x1,y1 -> top left corner
        // x1 = max(0, i - k);
        // y1 = max(0,j- k);

        // //x2,y2 -> top right
        // x1 = max(0,i - k);
        // y2 = min(j+k, m);

        // //x3,y3 bottom right
        // x3 = min(n, i + k);
        // y3 = min(m, j+k);

        // //bottom left corner
        // x4 = min(n,i+k);
        // y4 = max(0, j-k);

                //x1,y1 -> top left corner
        x1 =  i - k + 1;
        y1 = j - k + 1;

        //x2,y2 -> top right
        x2 = i - k+1;
        y2 = j+k-1;

        //x3,y3 bottom right
        x3 =  i + k-1;
        y3 =  j+k-1;

        //bottom left corner
        x4 = i+k-1;
        y4 = j-k+1;
        debug(i,j);
        debug(x1,y1);
        debug(x2,y2);
        debug(x3,y3);
        debug(x4,y4);
        int mines = 0;
        int startleft = max(y1, 0);
        int endright = min(y2+1, m);
        int startup = max(0, x1);
        int enddown = min(n-1, x3);
        debug(startleft, endright);
        debug(startup, enddown);
        for(int i = startup; i<=enddown; i++)
        {
            debug(i, prefix_row[i][endright] - prefix_row[i][startleft]);
            mines += prefix_row[i][endright] - prefix_row[i][startleft];
        }
        debug(mines);
        ans = max(ans, total_gold - mines);
        // int mines = 0;
        // //up
        // if(x1>=0)
        // {
        //     int up =  prefix_row[x1][min(y2, m)] - prefix_row[x1][max(y1-1, 0)];
        //     debug(prefix_row[x1], prefix_row[x1][min(y2, m)], prefix_row[x1][max(y1-1, 0)]);
        //     debug("mines up = ", up);
        //     mines += up;
        // }
        // //left
        // if(y1 >=0)
        // {
        //     int left = prefix_col[y1][min(x4,n)] - prefix_col[y1][max(x1-1, 0)];
        //     debug(prefix_col[y1]);
        //     debug("mines left = ", left);
        //     mines+=left;
        // }
        // //right
        // if(y2<=m-1)
        // {
        //     int right = prefix_col[y2][min(x3,n)] - prefix_col[y2][max(x2-1, 0)];
        //     debug("mines right = ", right);
        //     mines+=right;
        // }
        // //down
        // if(x3<=n-1)
        // {
        //     int down = prefix_row[x3][min(y3, m)] - prefix_row[x3][max(y4-1, 0)];
        //     debug("mines down = ", down);
        //     mines += down;
        // }

        // //remove duplicates now
        // if(isValid(x1,y1,n,m) && grid[x1][y1] == 'g') mines--;
        // if(isValid(x2,y2,n,m) && grid[x2][y2] == 'g') mines--;
        // if(isValid(x3,y3,n,m) && grid[x3][y3] == 'g') mines--;
        // if(isValid(x4,y4,n,m) && grid[x3][y3] == 'g') mines--;
        // ans = max(ans, total_gold - mines);
    }
  }
  cout<<ans<<endl;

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
