#include <iostream>
#include <vector>
#include <algorithm>
#include <deque>

using namespace std;

// Function to check if T operations are sufficient
bool check(int n, int k, const vector<int>& a, int T) {
    // We need to compute x[i] which is the position of the i-th drone after T ops.
    // x[i] = max_{0 <= j <= i} (a[j] + min(T, i - j))
    // This splits into two cases based on min(T, i-j):
    // Case 1: i - j > T  => j < i - T. Value is a[j] + T.
    // Case 2: i - j <= T => j >= i - T. Value is a[j] + i - j = (a[j] - j) + i.
    
    vector<int> x(n);
    
    // Deque for sliding window maximum of (a[j] - j)
    // Stores indices, maintains decreasing order of values
    deque<int> dq;
    
    for (int i = 0; i < n; ++i) {
        // 1. Update Deque for the current window [i - T, i]
        
        // Remove indices that are out of the window (j < i - T)
        while (!dq.empty() && dq.front() < i - T) {
            dq.pop_front();
        }
        
        // Add current index i to deque, maintaining monotonic property
        int val = a[i] - i;
        while (!dq.empty() && (a[dq.back()] - dq.back()) <= val) {
            dq.pop_back();
        }
        dq.push_back(i);
        
        // 2. Calculate x[i]
        
        // Term from Case 2: max over window [i-T, i]
        // The max (a[j]-j) is at dq.front()
        int term2 = (a[dq.front()] - dq.front()) + i;
        
        // Term from Case 1: max over range [0, i-T-1]
        // Since a is sorted, max(a[j]) for j < i-T is simply a[i-T-1]
        int term1 = -2e9; // Very small number
        if (i - T - 1 >= 0) {
            term1 = a[i - T - 1] + T;
        }
        
        x[i] = max(term1, term2);
    }
    
    // Check the condition: No energy level appears > k times.
    // In sorted positions, this means x[i+k] must be strictly greater than x[i].
    for (int i = 0; i < n - k; ++i) {
        if (x[i + k] <= x[i]) {
            return false;
        }
    }
    
    return true;
}

void solve() {
    int n, k;
    if (!(cin >> n >> k)) return;
    
    vector<int> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }
    
    // Sort the array as relative order of duplicates doesn't affect the count logic
    sort(a.begin(), a.end());
    
    int low = 0, high = n; 
    int ans = n;
    
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (check(n, k, a, mid)) {
            ans = mid;
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }
    
    cout << ans << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t;
    if (cin >> t) {
        while (t--) {
            solve();
        }
    }
    return 0;
}