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
#define vb vector<bool>
#define vvb vector<vb>
#define vvvb vector<vvb>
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

#define int int64_t

#define f(i, a, b) for(int i = a; i < b; ++i)

// Aliases
#define pba push_back
typedef vector<long long> vint;
typedef long long ll;
typedef long double lld;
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
const int MOD = 998244353; // You can change this to 998244353 if needed
// const int MAXN = 1e6 + 5;

// vector<int> fact(MAXN), inv_fact(MAXN);

// // Binary exponentiation
int power(int a, int b, int m = MOD) 
{
    int res = 1;
    a %= m;
    while (b > 0) {
        if (b & 1)
            res = (res * a) % m;
        a = (a * a) % m;
        b >>= 1;
    }
    return res;
}

int modInverse(int n) 
{
    return power(n, MOD - 2);
}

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

int left(int i)
{
  return 2*i;
}

int right(int i)
{
  return 2*i+1;
}

void update(int start, int end, int index, int pos, int val, vi&cntSegtree, vi&sumSegtree)
{
  if(start == end)
  {
    cntSegtree[index]++;
    sumSegtree[index] += val;
    return;
  }
  int mid = start + (end - start)/2;
  if(pos <= mid) update(start, mid, left(index), pos, val, cntSegtree, sumSegtree);
  else update(mid+1, end, right(index), pos, val, cntSegtree, sumSegtree);
  
  cntSegtree[index] = cntSegtree[left(index)] + cntSegtree[right(index)];
  sumSegtree[index] = sumSegtree[left(index)] + sumSegtree[right(index)];  
}

pii query(int start, int end, int l, int r, int index, vi&cntSegtree, vi&sumSegtree)
{
  if(r < start || end < l) return {0, 0}; //0 overlap
  if(l <= start && end <= r) return {cntSegtree[index], sumSegtree[index]};
  int mid = start + (end - start)/2;
  pii q1 = query(start, mid, l, r, left(index), cntSegtree, sumSegtree);
  pii q2 = query(mid+1, end, l, r, right(index), cntSegtree, sumSegtree);
  return {q1.first + q2.first, q1.second + q2.second};
}

int ksmallest(int start, int end, int index, int k, vi&cntSegtree)
{
  if(start == end) return start;
  int mid = start + (end - start)/2;
  if(cntSegtree[left(index)] >= k) return ksmallest(start, mid, left(index), k, cntSegtree);
  else return ksmallest(mid+1, end, right(index), k - cntSegtree[left(index)], cntSegtree);
}


int bobScore(int k, vi&sumSgt, vi&cntSgt, int totalSum, int numCards, vi&vals)
{
  int scoreL = 0;
  int scoreR = 0;

  //bob picks the left
  if(k > 1)
  {
    int idxPrev = ksmallest(0, vals.size()-1, 1, k-1, cntSgt);
    auto q = query(0, vals.size()-1, 0, idxPrev-1, 1, cntSgt, sumSgt); //q has cnt and sum of cards smaller than vals[idx prevoious]
    int sumSmaller = q.second;
    int cntSmaller = k-2;
    scoreL = (cntSmaller * vals[idxPrev]) - sumSmaller;
  }

  //bob picks the right
  if(k < numCards)
  {
    int idxNext = ksmallest(0, vals.size()-1, 1, k+1, cntSgt);
    auto q = query(0, vals.size()-1, 0, idxNext, 1, cntSgt, sumSgt);
    int sumUpto = q.second;
    int sumLarger = totalSum - sumUpto;
    int cntLarger = numCards - (k+1);
    scoreR = sumLarger - (cntLarger * vals[idxNext]);
  }

  return max(scoreL, scoreR); //bob will take max one
}

void solve() 
{
  int n;
  cin>>n;
  vi v(n);
  vcin(v, n);
  vi a = v;
  sort(all(a)); //all unique given
  unordered_map<int,int> rank; //compression needed cuz 1e12 but sgt can have only 1e5
  for(int i = 0; i<n; i++)
  {
    rank[a[i]] = i;
  }
  int m = sz(rank);
  vi cntSegtree(4*m, 0);
  vi sumSegtree(4*m, 0);
  f(i, 0, n)
  {
    int pos = rank[v[i]];
    // update(0, m-1, 1, pos, cntSegtree, sumSegtree);
    update(0, m-1, 1, pos, v[i], cntSegtree, sumSegtree); //we are updating at the rank index again cuz compression kar rahe hai
    if(i < 2) continue; //first 2 rounds no output
    int numCards = i+1;
    int totalSum = sumSegtree[1];
    int l = 1; 
    int r = numCards;
    int ans = 1;
    while(l <= r)
    {
      int mid = l + (r-l)/2;
      int Lscore = -1;
      int Rscore = -1;
      if(mid > 1) //bobs points if he picks left of alice
      {
        int idx = ksmallest(0, m-1, 1, mid-1, cntSegtree);
        auto q = query(0, m-1, 0, idx-1, 1, cntSegtree, sumSegtree); 
        Lscore = ((mid-2)*a[idx]) - q.second;
      }

      if(mid < numCards) //right of alice
      {
        int idx = ksmallest(0, m-1, 1, mid+1, cntSegtree);
        auto q = query(0, m-1, 0, idx, 1, cntSegtree, sumSegtree);
        Rscore = (totalSum - q.second) - ((numCards - (mid+1))*a[idx]);
      }
      //score calculation is same as bobscore function
      if(Lscore < Rscore)
      {
        ans = mid;
        l = mid + 1;
      }
      else 
      {
        r = mid - 1;
      }
    }
    
    // cout<<((bobScore(ans, sumSegtree, cntSegtree, totalSum, numCards, a) % MOD) * modInverse(numCards - 2)) % MOD<<endl;

    int finalAns = LLONG_MAX;
    for(int i = max(1, ans-1); i<= min(numCards, ans+1); i++) //padding cuz normal isnt working for wtv reason?
    {
      finalAns = min(finalAns, bobScore(i, sumSegtree, cntSegtree, totalSum, numCards, a));
    }

    cout<<((finalAns%MOD) * modInverse(numCards-2)%MOD)<<endl;

  }
}

int32_t main() 
{
  fastio();
  int t = 1;
  // cin >> t;
  while (t--) 
  {
    solve();
  }
}


