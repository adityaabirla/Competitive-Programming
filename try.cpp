void solve() {
    int n;
    cin>>n;

    // vector<int> C(n + 1, 0);
    // int C_max = 0;
    // for (int i = 0; i < n; i++) {
    //     int a;
    //     cin >> a;
    //     C[a]++;
    //     C_max = max(C_max, C[a]);
    // }

    vi cnt(n+1, 0);
    int cmax = 0;
    f(i, 0, n)
    {
      int x;
      cin>>x;
      cnt[x]++;
      cmax = max(cmax, cnt[x]);
    }

    // // 1. Calculate Total Ways
    // // Total = product(C[v] + 1) for all v=1..n
    // long long total_ways = 1;
    // for (int i = 1; i <= n; i++) {
    //     total_ways = (total_ways * (C[i] + 1)) % MOD;
    // }

    int allways = 1;
    f(i, 1, n+1) allways = (allways * (cnt[i]+1))%MOD;

    // 2. Calculate Bad Ways
    // A multiset 's' (defined by k_v) is Bad if:
    // a) k_v = 0 for all v where C[v] == C_max
    // b) The set of active elements U_s = {v | k_v >= 1}
    //    satisfies sum(C[v] for v in U_s) < C_max
    //
    // We use a knapsack-style DP to count this.
    // Let U = {v | 1 <= C[v] < C_max}
    // dp[j] = sum of (product(C[v] for v in S)) for all S subset U
    //         such that sum(C[v] for v in S) == j
    
    vector<long long> dp(C_max, 0);
    dp[0] = 1; // Base case: empty set S={}, sum=0, product_ways=1

    for (int v = 1; v <= n; v++) {
        // We only care about elements v in U
        if (C[v] >= 1 && C[v] < C_max) {
            long long count = C[v]; // C[v]
            long long cost = C[v]; // C[v]
            
            // Iterate backwards for knapsack DP
            for (int j = C_max - 1; j >= cost; j--) {
                // dp[j] = (don't include v) + (include v)
                // (include v) means we came from a state j - cost,
                // and we multiply the ways by 'count'
                dp[j] = (dp[j] + dp[j - cost] * count) % MOD;
            }
        }
    }

    // 3. Sum all dp[j] for j < C_max to get total bad ways
    long long bad_ways = 0;
    for (int j = 0; j < C_max; j++) {
        bad_ways = (bad_ways + dp[j]) % MOD;
    }

    // 4. Final Answer
    long long ans = (total_ways - bad_ways + MOD) % MOD;
    cout << ans << "\n";
}