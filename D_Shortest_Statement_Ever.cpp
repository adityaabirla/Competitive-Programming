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
#define all(x) (x).begin(), (x).end()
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
#define vvi vector<vector<int>>
#define vvvi vector<vvi>
#define pii pair<int, int>
#define vpii vector<pii>
#define vvpii vector<vpii>
#define gcd(a, b) __gcd((a), (b))
#define no cout << "NO" << endl;
#define yes cout << "YES" << endl;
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

#define f(i, a, b) for (int i = a; i < b; ++i)

// Aliases
#define pba push_back
typedef vector<long long> vint;
typedef long long ll;
typedef long double lld;
typedef vector<ll> vll;

// Input a vector in one line: vcin(vec, n)
#define vcin(vec, n) f(i, 0, n) cin >> vec[i]

// Print a vector: vpin(vec)
#define vpin(vec)                                                              \
  for (auto x : vec)                                                           \
    cout << x << " ";                                                          \
  cout << '\n';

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

// int accurateFloor(int a, int b) {
// 	int val = a / b;
// 	while (val * b > a)
// 		val--;
// 	return val;
// }
// ----------------------------------------------------------------------------------------------------------------------------------------------------
// this is for seive and shit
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

// this is for combinatorics
//  Add this to the top of your file, right after other constants/macros
//  const int MOD = 1e9 + 7; // You can change this to 998244353 if needed
//  const int MAXN = 1e6 + 5;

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
// end of combinatorics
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

void solve() 
{
    int x, y;
    cin>>x>>y;
    int INF = 1e18;
    vvi dpcurr(3, vi(3, INF));
    vvi dpnext(3, vi(3, INF));
    vvvi parBit(31, vvi(3, vi(3)));
    vvvi parA(31, vvi(3, vi(3)));
    vvvi parB(31, vvi(3, vi(3)));

    // 0 <, 1 = , 2 >
    dpcurr[1][1] = 0; //if equal then cost is 0, bext case

    for (int bb = 30; bb >= 0; bb--) 
    {
      dpnext.assign(3, vi(3, INF));

      int bitX = (x >> bb) & 1;
      int bitY = (y >> bb) & 1;
      int wt = 1LL << bb;

      for (int a = 0; a < 3; a++) 
      {
        for (int b = 0; b < 3; b++) 
        //try all relations
        {
            if (dpcurr[a][b] >= INF) continue;

            for (int choice = 0; choice < 3; choice++) //00, 10, 01. no 11 cuz obvious
            {
                int pbit = (choice == 1);
                int qbit = (choice == 2);
                int nextA = a;
                int costX = 0;
                if (a == 1) //p = x so far
                {
                    if (pbit < bitX) 
                    {
                      nextA = 0; //now p becomes less than x
                      costX = wt; //delta = wt
                    } 
                    else if (pbit > bitX) 
                    {
                      nextA = 2; //now p crosses x
                      costX = wt;
                    }
                } 
                else if (a == 0) //p < x alr
                {
                  costX = (bitX - pbit) * wt; //bad if pbit is less than bitX. p has to come as up as possible
                } 
                else //p > x alr
                {
                    costX = (pbit - bitX) * wt; //reverse of above
                }
                //same shit
                int nextB = b;
                int costY = 0;

                if (b == 1) 
                {
                    if (qbit < bitY) 
                    {
                        nextB = 0;
                        costY = wt;
                    } 
                    else if (qbit > bitY) 
                    {
                        nextB = 2;
                        costY = wt;
                    }
                } 
                else if (b == 0) 
                {
                    costY = (bitY - qbit) * wt;
                }
                else 
                {
                    costY = (qbit - bitY) * wt;
                }

                int finalCost = dpcurr[a][b] + costX + costY;

                if (finalCost < dpnext[nextA][nextB]) 
                {
                    dpnext[nextA][nextB] = finalCost;
                    parBit[bb][nextA][nextB] = choice;
                    parA[bb][nextA][nextB] = a;
                    parB[bb][nextA][nextB] = b;
                }
            }
        }
      }

      dpcurr = dpnext;
    }
    int best = INF;
    int a = 0, b = 0;
    for (int i = 0; i < 3; i++) 
    {
        for (int j = 0; j < 3; j++) 
        {
            if (dpcurr[i][j] < best) 
            {
                best = dpcurr[i][j];
                a = i;
                b = j;
            }
        }
    }
    int p = 0, q = 0;
    for (int bb = 0; bb <= 30; bb++) 
    {
        int type = parBit[bb][a][b];
        int pBit = (type == 1);
        int qBit = (type == 2);

        if (pBit) p |= (1LL << bb);
        if (qBit) q |= (1LL << bb);

        int na = parA[bb][a][b];
        int nb = parB[bb][a][b];
        a = na;
        b = nb;
    }

    cout<<p<<" "<<q<<endl;
}


int32_t main() {
  fastio();
  int t = 1;
  cin >> t;
  while (t--) {
    solve();
  }
}
