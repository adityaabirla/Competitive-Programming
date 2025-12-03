#include <iostream>
#include <vector>
#include <numeric>
#include <algorithm>
#include <set>

using namespace std;

// N: number of people, M: number of constraints
int N, M;
// Adjacency list: {neighbor, rank_difference}
vector<pair<int, int>> adj[17];
// To track visited nodes during component search
bool visited[17];
// To map a person to their component's index
int person_to_comp_idx[17];

// Stores components. Each component is a list of {person_id, relative_rank}
vector<vector<pair<int, int>>> components;
// Stores all possible rank assignments for each component
// options[comp_idx] is a list of possible assignments for that component
// Each assignment is a vector of {person, rank}
vector<vector<vector<pair<int, int>>>> options;

/**
 * @brief Finds a connected component and calculates relative ranks using DFS.
 */
void find_component_dfs(int u, int c_idx, int current_rel_rank, vector<pair<int, int>>& current_comp) {
    visited[u] = true;
    person_to_comp_idx[u] = c_idx;
    current_comp.push_back({u, current_rel_rank});

    for (auto const& [v, weight] : adj[u]) {
        if (!visited[v]) {
            find_component_dfs(v, c_idx, current_rel_rank - weight, current_comp);
        }
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> N >> M;

    // Build the graph
    for (int i = 0; i < M; ++i) {
        int u, v, c;
        cin >> u >> v >> c;
        adj[u].push_back({v, c});
        adj[v].push_back({u, -c});
    }

    // === Step 1: Preprocessing ===
    // Find components and map people to their component index
    fill(visited + 1, visited + N + 1, false);
    for (int i = 1; i <= N; ++i) {
        if (!visited[i]) {
            vector<pair<int, int>> current_comp;
            find_component_dfs(i, components.size(), 0, current_comp);
            components.push_back(current_comp);
        }
    }

    // Generate all possible absolute rank sets (options) for each component
    options.resize(components.size());
    for (size_t i = 0; i < components.size(); ++i) {
        const auto& comp = components[i];
        int min_rel_rank = 0, max_rel_rank = 0;
        for (const auto& p : comp) {
            min_rel_rank = min(min_rel_rank, p.second);
            max_rel_rank = max(max_rel_rank, p.second);
        }

        for (int x = 1 - min_rel_rank; x <= N - max_rel_rank; ++x) {
            vector<pair<int, int>> option;
            for (const auto& p : comp) {
                option.push_back({p.first, x + p.second});
            }
            options[i].push_back(option);
        }
    }

    vector<int> final_ans(N + 1);

    // === Step 2: Main Loop for each Query ===
    // For each person 'p', determine their possible ranks
    for (int p = 1; p <= N; ++p) {
        int p_comp_idx = person_to_comp_idx[p];
        set<int> possible_ranks;

        // --- The Bitmask DP ---
        // dp[mask] = true if ranks in 'mask' can be filled by components other than p's
        vector<bool> dp(1 << N, false);
        dp[0] = true;

        for (size_t c_idx = 0; c_idx < components.size(); ++c_idx) {
            if (c_idx == p_comp_idx) continue; // Exclude p's component

            // Iterate downwards to prevent using the same component multiple times
            // for a single tiling.
            for (int mask = (1 << N) - 1; mask >= 0; --mask) {
                if (dp[mask]) {
                    for (const auto& opt : options[c_idx]) {
                        int opt_mask = 0;
                        for(const auto& person_rank : opt) {
                            opt_mask |= (1 << (person_rank.second - 1));
                        }
                        if ((mask & opt_mask) == 0) {
                            dp[mask | opt_mask] = true;
                        }
                    }
                }
            }
        }

        // --- Check possibilities for person p ---
        int full_mask = (1 << N) - 1;
        for (const auto& p_opt : options[p_comp_idx]) {
            int p_opt_mask = 0;
            int rank_of_p = -1;
            for(const auto& person_rank : p_opt) {
                p_opt_mask |= (1 << (person_rank.second - 1));
                if (person_rank.first == p) {
                    rank_of_p = person_rank.second;
                }
            }
            
            int remaining_mask = full_mask ^ p_opt_mask;
            if (dp[remaining_mask]) {
                possible_ranks.insert(rank_of_p);
            }
        }
        
        if (possible_ranks.size() == 1) {
            final_ans[p] = *possible_ranks.begin();
        } else {
            final_ans[p] = -1;
        }
    }

    // === Step 3: Final Output ===
    for (int i = 1; i <= N; ++i) {
        cout << final_ans[i] << (i == N ? "" : " ");
    }
    cout << endl;

    return 0;
}