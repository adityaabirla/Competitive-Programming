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
#define vvi vector<vector<int>>
#define vvvi vector<vvi>
#define pii pair<int,int>
#define vpii vector<pii>
#define vvpii vector<vpii>
#define gcd(a, b) __gcd((a), (b))
#define no cout << "NO" << endl;
#define yes cout << "YES" << endl;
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
const int MOD = 676767677; // You can change this to 998244353 if needed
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


void solve() 
{
    int n;
    cin>>n;
    vi v(n);
    vcin(v, n);
    set<int> s(all(v));
    debug(v);
    if(s.size() == 1)
    {
        int ans = 0;
        {
            //first take it as LRLRLRLRLR..
            string s = "";
            f(i, 0, n) s += (i&1) ? 'R' : 'L';
            debug(s);
            vi preL(n, 0);
            vi suffR(n, 0);
            preL[0] = (s[0] == 'L');
            f(i, 1, n)
            {
                preL[i] = preL[i-1] + (s[i] == 'L');
            }
            suffR[n-1] = (s[n-1] == 'R');
            for(int j = n-2; j>=0; j--)
            {
                suffR[j] = suffR[j+1] + (s[j] == 'R');
            }
            debug(preL, suffR);
            bool flag = true;
            f(i, 0, n)
            {
                if(preL[i] + suffR[i] != v[0])
                {
                    flag = false;
                    debug("oops", i);
                }
            }
            ans += flag;
        }

        //now we consider RLRLRLRLRL..
        {
            string s = "";
            f(i, 0, n) s += (i&1) ? 'L' : 'R';
            debug(s);
            vi preL(n, 0);
            vi suffR(n, 0);
            preL[0] = (s[0] == 'L');
            f(i, 1, n)
            {
                preL[i] = preL[i-1] + (s[i] == 'L');
            }
            suffR[n-1] = (s[n-1] == 'R');
            for(int j = n-2; j>=0; j--)
            {
                suffR[j] = suffR[j+1] + (s[j] == 'R');
            }
            debug(preL, suffR);
            bool flag = true;
            f(i, 0, n)
            {
                if(preL[i] + suffR[i] != v[0])
                {
                    flag = false;
                    debug("oops",i);
                }
            }
            ans += flag;
        }
        cout<<ans<<endl;
        return;
    }
    // cout<<"haha\n";

    //now we have deterministic
    f(i, 0, n-1)
    {
        if(abs(v[i] - v[i+1]) > 1)
        {
            cout<<0<<endl;
            return;
        }
    }
    
    
    // cout<<"haha2\n";
    //from here onwards only 0 or 1 possible
    //we will construct and then check
    string str = "";
    f(i, 0, n) str += '@';
    f(i, 0, n-1)
    {
        if(v[i] == v[i+1] + 1)
        {
            //RR
            if(str[i] == 'L' || str[i+1] == 'L')
            {
                cout<<0<<endl;
                return;
            }
            str[i] = str[i+1] = 'R';
        }
        else if(v[i]+1 == v[i+1])
        {
            //LL
            if(str[i] == 'R' || str[i+1] == 'R')
            {
                cout<<0<<endl;
                return;
            }
            str[i] = str[i+1] = 'L';
        }
    }
    debug(str);
    // cout<<"haha3\n";
    f(i, 0, n-1)
    {
        if(str[i+1] == '@' && str[i]!='@')
        {
            str[i+1] = (str[i] == 'L' ? 'R' : 'L');
        }
    }
    for(int i = n-1; i>0; i--)
    {
        if(str[i]!='@' && str[i-1] == '@')
        {
            str[i-1] = (str[i] == 'L' ? 'R' : 'L');
        }
    }
    debug(str);
    {
        string s = str;
        vi preL(n, 0);
        vi suffR(n, 0);
        preL[0] = (s[0] == 'L');
        f(i, 1, n)
        {
            preL[i] = preL[i-1] + (s[i] == 'L');
        }
        suffR[n-1] = (s[n-1] == 'R');
        for(int j = n-2; j>=0; j--)
        {
            suffR[j] = suffR[j+1] + (s[j] == 'R');
        }
        debug(preL, suffR);
        bool flag = true;
        f(i, 0, n)
        {
            if(preL[i] + suffR[i] != v[i])
            {
                flag = false;
                debug("oops",i);
            }
        }
        if(flag)
        {
            cout<<1<<endl;
        }
        else cout<<0<<endl;
    }

    
}

int32_t main() 
{
  fastio();
  int t = 1;
  cin >> t;
  while (t--) 
  {
    solve();
  }
}
