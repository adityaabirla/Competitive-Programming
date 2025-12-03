
#include <bits/stdc++.h>
using namespace std;
#defint int long long
#define vi vector<int>
#define vvi vector<vector<int>>
#define vvvi vector<vvi>
// void merge(vi &arr, int l, int r, int mid)
// {
//     int n1 = mid - l + 1;
//     int n2 = r - mid;
//     vi left(n1);
//     vi right(n2);
//     for(int i = 0; i<n1; i++) left[i] = arr[l + i];
//     for(int i = 0; i<n2; i++) right[i] = arr[mid+1+i];
//     int i = 0; int j = 0; int k = l;
//     while(i < n1 && j< n2)
//     {
//         if(left[i] < right[j])
//         {
//             arr[k++] = left[i++];
//         }
//         else arr[k++] = right[j++];
//     }
//     while(i < n1) arr[k++] = left[i++];
//     while(j < n2) arr[k++] = right[j++];
// }

// void divide(vi &arr, int l, int r)
// {
//     if(l >= r) return;
//     int mid = l + (r-l)/2;
//     divide(arr, l, mid);
//     divide(arr, mid+1, r);
//     merge(arr, l, r, mid);
// }

// -------------------------- MERGE SORT ----------------------------------------------------------------

// auto cmp = [](auto &a, auto &b)
// {
//     return a->val > b->val;
// }

// priority_queue<ListNode*, vector<ListNode*>, decltype(cmp)> pq(cmp);

// -------------------------- CUSTOM COMP FOR PQ ---------------------------------------------------------


// int MOD = 1e9 + 7;
// int MAXN = 1e5 + 5;

// vi fact(MAXN), inv_fact(MAXN);

// int binpow(int a, int b, int m = MOD)
// {
//     int ans = 1;
//     a%=m;
//     while(b > 0)
//     {
//         if(b&1) ans = (ans*a)%m;
//         a = (a*a)%m;
//         b>>=1;
//     }
//     return ans;
// }

// void precompute_factorials()
// {
//     fact[0] = 1;
//     for(int i = 1; i<MAXN; i++) fact[i] = (fact[i-1] * i)%MOD;
//     inv_fact[MAXN-1] = binpow(fact[MAXN-1], MOD-2); //normal jese krte h vese hi
//     for(int i = MAXN-2; i>=0; i--) inv_fact[i] = (inv_fact[i+1]*(i+1))%MOD;
// }

// int ncr(int n, int r)
// {
//     if(r < 0 || r > n) return 0;
//     return ((((fact[n] * inv_fact[r])%MOD) * inv_fact[n-r])%MOD);
// }


// -------------------------- COMBINATORICS ---------------------------------------------------------

// int N = 1e5 + 1;
// vi spf(N);
// void sieve()
// {
//     for(int i = 0; i<N; i++) spf[i] = i;

//     for(int i = 0; i<N; i++)
//     {
//         if(spf[i] != i) continue;
//         for(int j = 2*i; j<N; j++)
//         {
//             if(spf[j] == j) spf[j] = i;
//         }
//     }
// }

// vi primefact(int n)
// {
//     vi primes;
//     while(n!=1)
//     {
//         int x = spf[n];
//         while(n%x == 0) n/=x;
//         primes.push_back(x);
//     }
//     return primes;
// }

// -------------------------- NUMBER THEORY ---------------------------------------------------------

// int gcd(int a, int b)
// {
//     while(b)
//     {
//         a%=b;
//         swap(a,b);
//     }
//     return a;
// }

// -------------------------- ITERATIVE GCD ----------------------------------------------------------

// int binpow(int a, int b, int m)
// {
//     int ans = 1;
//     a%=m;
//     while(b > 0)
//     {
//         if(b&1) ans = (ans*a)%m;
//         a = (a*a)%m;
//         b>>=1;
//     }
//     return ans;
// }

// struct Hashing
// {
//     string s;
//     int n;
//     int primes;
//     vi hashPrimes = {1e9 + 7, 1e9 + 9};
//     int base = 31;
//     vvi hashValues;
//     vvi powers;
//     vvi invpowers;
//     Hashing(string a)
//     {
//         primes = hashPrimes.size();
//         hashValues.resize(primes);
//         powers.resize(primes);
//         invpowers.resize(primes);
//         s = a;
//         n = a.length();

//         for(int i = 0; i<hashPrimes.size(); i++) //for each prime number
//         {
//             powers[i].resize(n+1);
//             invpowers[i].resize(n+1);
//             powers[i][0] = 1;
//             for(int j = 1; j<=n; j++) powers[i][j] = (powers[i][j-1] * base)%hashPrimes[i];

//             invpowers[i][n] = binpow(powers[i][n], hashPrimes[i] - 2, hashPrimes[i]); //inv nikal rhe h normally jese krte
//             for(int j = n-1; j>=1; j--) invpowers[i][j] = (invpowers[i][j+1] * base)%(hashPrimes[i]); //normal mod mul
//         }

//         for(int i = 0; i<hashPrimes.size(); i++)
//         {
//             hashValues[i].resize(n);
//             for(int j = 0; j < n; j++)
//             {
//                 hashValues[i][j] = ((s[j] - 'a' + 1) * powers[i][j])%hashPrimes[i];
//                 hashValues[i][j] = (hashValues[i][j] + (j > 0 ? hashValues[i][j-1] : 0ll))%hashPrimes[i];
//             }
//         }

//     }
//     vi substringHash(int l, int r)
//     {
//         vi hash(primes);
//         for(int i = 0; i<primes; i++)
//         {
//             int val1 = hashValues[i][r];
//             int val2 = (l > 0 ? hashValues[i][l-1] : 0ll);
//             hash[i] = ((val1 - val2 + hashPrimes[i])%hashPrimes[i] * invpowers[i][l])%hashPrimes[i];
//         }
//         return hash;
//     }
// };

// -------------------------- STRING HASHING ----------------------------------------------------------

// int n,k;
// vvvi dp(20, vvi(2, vi(200, -1))); 
// // 20 cuz 1e18 has max 20 digits
// // 2 because tight/not tight
// // 200 cuz max sum for this example is 150

// int helper(int i, int tight, int sum, string &s)
// {
//     if(sum > k) return 0;
//     if(i == n)
//     {
//         return (sum == k);
//     }

//     if(dp[i][tight][sum]!=-1) return dp[i][tight][sum];

//     int upper = (tight ? s[index]-'0' : 9);
//     int ans = 0;
//     for(int curr = 0; curr<=upper; curr++)
//     {
//         int newsum = sum + curr;
//         int newTight = (tight && (curr == upper));
//         ans += helper(i+1, newTight, newsum, s);
//     }
//     return dp[i][tight][sum] = ans;
// }

// -------------------------- SUM OF DIGITS = 150 ----------------------------------------------------------

// string digits;
// int helper(int pos, int parity, bool start, bool tight)
// {
//     if(pos == digits.size()) return start;

//     if(dp[pos][parity][start][tight]!=-1) return dp[pos][parity][start][tight];
// 
//     int ans = 0;
//     int limit = tight ? digits[pos] : 9;

//     for(int d = 0; d<=limit; d++)
//     {
//         bool newTight = (tight && (d == limit));

//         if(!start)
//         {
//             if(d == 0)
//             {
//                 ans += helper(pos+1, parity, false, newTight);
//             }
//             else
//             {
//                 bool isOdd = (d&1);
//                 if(isOdd) //yehi chaiye for the first digit
//                 {
//                     int nextparity = parity ^ 1;
//                     ans += helper(pos+1, nextparity, true, newTight);
//                 }
//             }
//         }
//         else
//         {
//             bool isOdd = (d&1);
//             if(isOdd == parity)
//             {
//                 int nextparity = parity ^ 1;
//                 ans += helper(pos+1, nextparity, true, newTight);
//             }
//         }
//     }

//     return dp[pos][parity][start][tight] = ans;
// }

// -------------------------- ODD @ ODD PLACES, EVEN @ EVEN -----------------------------------------------

// void dfs(int node, int p, vvi &parent, vvi &adj, vi& depth)
// {
//     parent[node][0] = p;
//     depth[node] = 1 + depth[p];
//     for(int i = 1; i<20; i++)
//     {
//         parent[node][i] = parent[parent[node][i-1]][i-1];
//     }

//     for(auto c : adj[node])
//     {
//         dfs(c, node, parent, adj, depth);
//     }
// }

// int getKthParent(int n, int k, vvi&parent)
// {
//     int curr = node;
//     for(int i = 0; i<20; i++)
//     {
//         if(k & (1<<i)) curr = parent[curr][i];
//     }
//     return curr;
// }

// int findLCA(int x, int y, vvi &adj, vvi &parent, vi&depth)
// {
//     if(x == y) return x;
//     if(depth[x] > depth[y]) swap(x, y);
//     //x has a smaller depth
//     //we need to lift y
//     int del = depth[y] - depth[x];
//     y = getKthParent(y, del, parent);

//     if(x == y) return x;

//     for(int i = 19; i>=0; i--)
//     {
//         if(parent[x][i] != parent[y][i])
//         {
//             x = parent[x][i];
//             y = parent[y][i];
//         }
//     }

//     if(x == y) return x;
//     return parent[x][0];
// }

// -------------------------- BINARY LIFTING AND LCA -----------------------------------------------

// int dfs1(int node, int parent, vvi &adj, vi &subtree_size, int depth)
// {
//     int ans = depth;
//     for(auto child : adj[node])
//     {
//         if(child == parent) continue;
//         ans += dfs1(child, node, adj, subtree_size, depth+1);
//         subtree_size[node] += subtree_size[child];
//     }
//     return ans;
// }

// void reroot(int node, int parent, vvi &adj, int ans, vi &subtree_size, vi&final_ans)
// {
//     final_ans[node] = ans;
//     for(auto child : adj[node])
//     {
//         if(child == parent) continue;
//         int new_ans = ans - (subtree_size[child]) + (subtree_size[0] - subtree_size[child]);
//         reroot(child, node, adj, new_ans, subtree_size, final_ans);
//     }
// }

// -------------------------- REROOTING DP IN TREES -----------------------------------------------

// vvi prims(vector<vector<pair<int,int>>> &adj)
// {
//     int n = adj.size();
//     vvi mst;
//     vi vis(n, 0);
//     vi dis(n, LLONG_MAX);
//     priority_queue<vi, vvi, greater<vi>> pq; //cost, node, parent
//     //parent only for building the mst or else not required

//     pq.push({0,0,-1});
//     while(!pq.empty())
//     {
//         auto &v = pq.top();
//         int cost = v[0]; int node = v[1]; int parent = v[2];
//         pq.pop();
//         if(vis[node]) continue;
//         vis[node] = 1;
//         if(parent!=-1) mst.push_back({parent, node, cost});
//         for(auto [v, wt] : adj[node])
//         {
//             if(!vis[v] && wt < dis[v])
//             {
//                 dis[v] = wt;
//                 pq.push({wt, v, node});
//             }
//         }
//     }
//     return mst;
// }

// -------------------------- PRIMS ALGO FOR MST --------------------------------------------------

// void kosaraju(vvi &adj, vvi &components, vvi &adjc, vvi &adjr)
// {
//     int n = adj.size();
//     auto dfs = [&](auto &&dfs, int u) -> void
//     {
//         vis[u] = 1;
//         for(int v : adj[u])
//         {
//             if(!vis[v]) dfs(dfs, v);
//         }
//         order.push_back(u);
//     };

//     vi order;
//     vi vis(n, 0);
//     for(int i = 0; i<n; i++) if(!vis[i]) dfs(dfs, i);

//     fill(vis.begin(), vis.end(), 0);
//     reverse(order.begin(), order.end());

//     //if reverse is not given then we have to find adj_rev ourself

//     auto dfs_rev = [&](auto &&dfs_rev, int u) -> void
//     {
//         vis[u] = 1;
//         components.back().push_back(u);
//         for(int v : adjr[u])
//         {
//             if(!vis[v]) dfs_rev(dfs_rev, v);
//         }
//     };

//     vi roots(n);
//     for(auto u : order)
//     {
//         if(vis[u]) continue;
//         components.push_back({});
//         dfs_rev(dfs_rev, u);
//         vi &comp = components.back();
//         int root = *min_element(comp.begin(), comp.end());
//         for(auto v : comp) roots[v] = root;
//     }

//     adjc.resize(n);
//     for(int u = 0; u<n; u++)
//     {
//         for(auto v : adj[u])
//         {
//             if(roots[u] == roots[v]) continue; //same scc
//             adjc[roots[u]].push_back(roots[v]);
//         }
//     }
// }


// -------------------------- KOSARAJU FOR SCC's-----------------------------------------------

// vector<pair<int, vi>> sgt;
// vi arr;
// int left(int i) 
// {
//     return 2*i;
// }

// int right(int i)
// {
//     return 2*i+1;
// }

// void merge(pair<int, vi> &l, pair<int, vi> &r, pair<int, vi> &mid)
// {
//     mid.first = l.first + r.first;
//     mid.second.resize(41, 0);
//     vi pre = r.second;
//     for(int i = 1; i<41; i++) pre[i] += pre[i-1]; //how many numbers are smaller than equal to i
//     for(int i = 1; i<41; i++) mid.first += l.second[i] * pre[i-1];
//     for(int i = 0; i<41; i++) mid.second[i] = l.second[i] + r.second[i];
// }

// void build(int start, int end, int index)
// {
//     if(start == end)
//     {
//         sgt[index].second.resize(41, 0);
//         sgt[index].second[arr[start]] = 1;
//         sgt[index].first = 0;
//         return;
//     }

//     int mid = start + (end - start)/2;
//     build(start, mid, left(index));
//     build(mid+1, end, right(index));
//     merge(sgt[left(index)], sgt[right(index)], sgt[index]);
// }

// pair<int , vi> query(int start, int end, int l, int r, int index)
// {
//     if(end < l || start > r)
//     {
//         pair<int, vi> temp;
//         temp.second.resize(41, 0);
//         return temp;
//     }

//     if(start >=l && end <= r) return sgt[index];

//     int mid = start + (end - start)/2;
//     auto q1 = query(start, mid, l, r, left(index));
//     auto q2 = query(mid+1, end, l, r, right(index));
//     pair<int, vi> temp;
//     temp.second.resize(41, 0);
//     merge(q1, q2, temp);
//     return temp;
// }


// void update(int start, int end, int index, int pos, int val)
// {
//     if(start == end)
//     {
//         sgt[index].second[arr[start]] = 0;
//         sgt[index].second[val] = 1;
//         sgt[index].first = 0; 
//         arr[start] = val;
//         return;
//     }

//     int mid = start + (end - start)/2;
//     if(pos <= mid)
//     {
//         update(start, mid, left(index), pos, val);
//     }
//     else
//     {
//         update(mid+1, end,right(index), pos, val);
//     }
//     merge(sgt[left(index)], sgt[right(index)], sgt[index]);
// }

// -------------------------- SEGMENT TREE COUNT INVERSIONS - normal ----------------------------------------
// vi lazy;
// vi sgt;

// int merge(int a, int b)
// {
//     return min(a, b);
// }

// void push(int start, int end, int index)
// {
//     if(lazy[index])
//     {
//         int val = lazy[index];
//         sgt[index] += val;
//         if(start != end)
//         {
//             lazy[left(index)] += val;
//             lazy[right(index)] += val;
//         }
//     }
//     lazy[index] = 0;
// }

// void build(int start, int end, int index)
// {
//     if(start == end)
//     {
//         sgt[index] = arr[start];
//         return;
//     }

//     int mid = start + (end - start)/2;
//     build(start, mid, left(index));
//     build(mid+1, end, right(index));
//     sgt[index] = merge(sgt[left(index)], sgt[right(index)]);
// }

// void update(int start, int end, int l, int r, int index, int val)
// {
//     push(start, end, index);
//     if(start > r || end < l) return;
//     if(start >= l && end <= r)
//     {
//         lazy[index] += val;
//         push(start, end, index);
//         return;
//     } //full overlap

//     int mid = start + (end - start)/2;
//     update(start, mid, l, r, left(index), val);
//     update(mid+1, end, l, r, right(index), val);
//     sgt[index] = merge(sgt[left(index)], sgt[right(index)]);
// }

// int query(int start, int end, int l, int r, int index)
// {
//     push(start, end, index);
//     if(start > r || end < l) return LLONG_MAX;
//     if(start >= l && end <= r) return sgt[index];
//     int mid = start + (end - start)/2;
//     int q1 = query(start, mid, l, r, left(index));
//     int q2 = query(mid+1, end, l, r, right(index));
//     return merge(q1, q2);
// }

// -------------------------- SEGMENT TREE - LAZY ----------------------------------------------






