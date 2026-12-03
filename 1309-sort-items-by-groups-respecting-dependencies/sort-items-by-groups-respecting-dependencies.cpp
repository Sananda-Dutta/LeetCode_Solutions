#pragma GCC optimize("O3,unroll-loops")
#include <vector>
#include <queue>

class Solution {
    std::vector<int> topoSort(const std::vector<std::vector<int>>& adj, std::vector<int>& indeg) {
        int n = adj.size();
        std::queue<int> q;
        for (int i = 0; i < n; ++i) {
            if (indeg[i] == 0) q.push(i);
        }

        std::vector<int> order;
        order.reserve(n);
        while (!q.empty()) {
            int u = q.front();
            q.pop();
            order.push_back(u);
            for (int v : adj[u]) {
                if (--indeg[v] == 0) {
                    q.push(v);
                }
            }
        }

        return (int)order.size() == n ? order : std::vector<int>{};
    }

public:
    std::vector<int> sortItems(int n, int m, std::vector<int>& group, std::vector<std::vector<int>>& beforeItems) {
        for (int i = 0; i < n; ++i) {
            if (group[i] == -1) {
                group[i] = m++;
            }
        }

        std::vector<std::vector<int>> item_adj(n), group_adj(m);
        std::vector<int> item_indeg(n, 0), group_indeg(m, 0);

        for (int i = 0; i < n; ++i) {
            for (int prev : beforeItems[i]) {
                item_adj[prev].push_back(i);
                item_indeg[i]++;
                if (group[prev] != group[i]) {
                    group_adj[group[prev]].push_back(group[i]);
                    group_indeg[group[i]]++;
                }
            }
        }

        std::vector<int> item_order = topoSort(item_adj, item_indeg);
        if (item_order.empty()) return {};

        std::vector<int> group_order = topoSort(group_adj, group_indeg);
        if (group_order.empty()) return {};

        std::vector<std::vector<int>> ordered_groups(m);
        for (int item : item_order) {
            ordered_groups[group[item]].push_back(item);
        }

        std::vector<int> ans;
        ans.reserve(n);
        for (int g : group_order) {
            for (int item : ordered_groups[g]) {
                ans.push_back(item);
            }
        }

        return ans;
    }
};