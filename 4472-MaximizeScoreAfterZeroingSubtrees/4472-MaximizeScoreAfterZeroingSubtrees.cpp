// Last updated: 12/20/2026, 7:52:55 PM
class Solution {
public:
    long long dfs(int node, vector<vector<int>>& tree,
                  vector<int>& operation, vector<int>& values) {
        long long total = 0;
        long long smallest = LLONG_MAX;

        for (int child : tree[node]) {
            long long result = dfs(child, tree, operation, values);
            total += result;
            smallest = min(smallest, result);
        }

        long long answer = values[node] + total;

        if (!tree[node].empty()) {
            if (operation[node] == 1) {
                answer -= smallest;
            } else {
                answer -= min(0LL, smallest);
            }
        }

        return answer;
    }

    long long maxScore(vector<int>& parent,
                       vector<int>& op,
                       vector<int>& score) {

        int n = parent.size();

        vector<vector<int>> tree(n);

        for (int i = 1; i < n; i++) {
            tree[parent[i]].push_back(i);
        }

        return dfs(0, tree, op, score);
    }
};

