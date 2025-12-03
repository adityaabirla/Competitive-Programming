// #include <bits/stdc++.h>

// using namespace std;
// #define fastio() ios_base::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
// template <typename A, typename B>
// string to_string(pair<A, B> p);
// template <typename A, typename B, typename C>
// string to_string(tuple<A, B, C> p);
// template <typename A, typename B, typename C, typename D>
// string to_string(tuple<A, B, C, D> p);
// string to_string(const string& s) { return '"' + s + '"'; }
// string to_string(const char* s) { return to_string((string)s); }
// string to_string(bool b) { return (b ? "true" : "false"); }
// template <typename K, typename V>
// string to_string(const map<K, V>& m) {
//   string res = "{";
//   bool first = true;
//   for (const auto& kv : m) {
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
// std::ostream& operator<<(std::ostream& os, const std::vector<T>& v) {
//     for (size_t i = 0; i < v.size(); ++i) {
//         os << v[i];
//         if (i != v.size() - 1) {
//             os << " ";
//         }
//         os<<"\n";
//     }
//     return os;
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
// template <size_t N>
// string to_string(bitset<N> v) {
//   string res = "";
//   for (size_t i = 0; i < N; i++) {
//     res += static_cast<char>('0' + v[i]);
//   }
//   return res;
// }
// template <typename A>
// string to_string(A v) {
//   bool first = true;
//   string res = "{";
//   for (const auto& x : v) {
//     if (!first) {
//       res += ", ";
//     }
//     first = false;
//     res += to_string(x);
//   }
//   res += "}";
//   return res;
// }
// template <typename A, typename B>
// string to_string(pair<A, B> p) {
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
// template <typename Head, typename... Tail>
// void debug_out(Head H, Tail... T) {
//   cerr << " " << to_string(H);
//   debug_out(T...);
// }
// template <typename T>
// void read(T& val) {
//   cin >> val;
// }
// template <typename T>
// void read(vector<T>& a) {
//   for (int i = 0; i < (int)a.size(); ++i) {
//     read(a[i]);
//   }
// }
// template <typename Head, typename... Tail>
// void read(Head& H, Tail&... T) {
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
// template <typename T>
// int64_t sum(vector<T> a) {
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

// int max(int a,int b)
// {
//     if(a>b) return a;
//     else
//     return b;
// }

// int min(int a, int b)
// {
//     if (a<b) return a;
//     else
//     return b;
// }

// int accurateFloor(int a, int b) {
// 	int val = a / b;
// 	while (val * b > a)
// 		val--;
// 	return val;
// }

// vector<int> decimal_to_binary(int x)
// {
//   vector<int> v(32);
 
//         for(int i=31; i>=0; i--){
//             v[i] = (x >= (1<<i));
//             x %= (1<<i);
//         }
//         return v;
// }


// void solve() 
// {
// //   cout<<"new \n\n";
//   int k;
//   cin>>k;
//   if(k == 0)
//   {
//     cout<<1<<endl;
//     cout<<"1 1\n";
//     return;
//   }
//   //k is number of pairs we have to create
//   int y_axis = 0;
//   int x_axis = 0;
//   vector<pair<int,int>> ans;
//   while(k)
//   {
//     int n = 1;
//     while(n*(n+1)/2 <=k)
//     {
//         n++;
//     }
//     int temp = n*(n-1)/2;
//     k-=temp;
//     for(int i = 0;i<n;i++)
//     {
//         // cout<<x_axis<<" "<<i+y_axis<<endl;
//         ans.push_back({x_axis,i+y_axis});
//     }
//     y_axis = n+y_axis;
//     x_axis++;
//   }
//   cout<<ans.size()<<endl;
//   for(auto i:ans)
//   {
//     cout<<i.first+1<<" "<<i.second+1<<endl;
//   }
// }

// int32_t main() 
// {
//   fastio();
//   int t;
//   cin >> t;
//   while (t--) 
//   {
//     solve();
//   }
// }


#include <iostream>
#include <vector>
#include <utility>
#include <cmath>
#include <algorithm>

using namespace std;

int main() {
    int t;
    cin >> t;
    
    while (t--) {
        int k;
        cin >> k;
        
        vector<pair<int, int>> points;
        
        if (k == 0) {
            // For k=0, no two points should be aligned
            // Use a diagonal pattern with offset to avoid alignments
            points.push_back({0, 0});
            points.push_back({1, 2});
            points.push_back({2, 5});
            points.push_back({3, 9});
            points.push_back({4, 14});
        } else {
            // We'll use the x-axis and y-axis to create aligned pairs
            
            // The mathematical approach:
            // If we place r points on the x-axis and c points on the y-axis (with origin included in both)
            // We'll have r*(r-1)/2 + c*(c-1)/2 + (r-1)*(c-1) aligned pairs
            // The last term accounts for pairs between non-origin points on different axes
            
            // Start with minimal configuration
            int r = 1; // Points on x-axis (including origin)
            int c = 1; // Points on y-axis (including origin)
            
            // Incrementally add points to create pairs
            while (true) {
                // Calculate current pairs
                int currentPairs = r*(r-1)/2 + c*(c-1)/2;
                
                // If we have enough pairs, break
                if (currentPairs >= k) break;
                
                // Choose axis with smaller increase in total pairs
                int pairsAfterAddingToR = (r+1)*r/2 + c*(c-1)/2;
                int pairsAfterAddingToC = r*(r-1)/2 + (c+1)*c/2;
                
                if (pairsAfterAddingToR - currentPairs <= pairsAfterAddingToC - currentPairs) {
                    r++;
                } else {
                    c++;
                }
            }
            
            // Calculate exact pairs we have now
            int currentPairs = r*(r-1)/2 + c*(c-1)/2;
            
            // If we have too many pairs, adjust
            if (currentPairs > k) {
                // Try reducing r or c
                if (r > 1 && (r-1)*(r-2)/2 + c*(c-1)/2 >= k) {
                    r--;
                    currentPairs = (r)*(r-1)/2 + c*(c-1)/2;
                } else if (c > 1 && r*(r-1)/2 + (c-1)*(c-2)/2 >= k) {
                    c--;
                    currentPairs = r*(r-1)/2 + (c)*(c-1)/2;
                }
            }
            
            // Place origin point
            points.push_back({0, 0});
            
            // Place points on x-axis
            for (int i = 1; i < r; i++) {
                points.push_back({i, 0});
            }
            
            // Place points on y-axis
            for (int i = 1; i < c; i++) {
                points.push_back({0, i});
            }
            
            // If we need more pairs, add more aligned points
            while (currentPairs < k) {
                // Add a point aligned with existing points
                int x = points.size() % r + 1;
                int y = points.size() / r + 1;
                points.push_back({x, y});
                currentPairs++;
            }
            
            // If we have too many pairs, we need to remove some
            if (currentPairs > k) {
                // Remove pairs by replacing horizontally/vertically aligned points
                // with points that aren't aligned
                int pairsToRemove = currentPairs - k;
                
                // Replace some points to remove alignments
                for (int i = points.size() - 1; pairsToRemove > 0 && i >= 0; i--) {
                    // Check if replacing this point would remove exactly pairsToRemove alignments
                    int alignedPairs = 0;
                    for (int j = 0; j < i; j++) {
                        if (points[i].first == points[j].first || points[i].second == points[j].second) {
                            alignedPairs++;
                        }
                    }
                    
                    if (alignedPairs <= pairsToRemove) {
                        // Replace this point with one that's not aligned with any other
                        int newX = 1000 + i;
                        int newY = 2000 + i;
                        points[i] = {newX, newY};
                        pairsToRemove -= alignedPairs;
                    }
                }
            }
        }
        
        // Output the result
        cout << points.size() << endl;
        for (auto& p : points) {
            cout << p.first << " " << p.second << endl;
        }
    }
    
    return 0;
}