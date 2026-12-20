// Last updated: 12/20/2026, 7:53:23 PM

class Solution {
public:
    vector<int> findSubtreeSizes(vector<int>& parent, string s) {
        int n = parent.size();

        vector<vector<int>> adj(n);

        // Step 1: Build the original tree
        for (int i = 1; i < n; i++) {
            adj[parent[i]].push_back(i);
        }

        vector<int> newParent(n, -1);
        vector<int> last(26, -1);

        // Step 2: Find new parents using DFS
        struct State {
            int node;
            int oldValue;
            bool exit;
        };

        stack<State> st;
        st.push({0, -1, false});

        while (!st.empty()) {
            State curr = st.top();
            st.pop();

            int u = curr.node;
            int c = s[u] - 'a';

            if (curr.exit) {
                // Restore previous character occurrence
                last[c] = curr.oldValue;
                continue;
            }

            // Save previous occurrence
            int old = last[c];

            // Determine new parent
            if (old != -1) {
                newParent[u] = old;
            } else {
                newParent[u] = parent[u];
            }

            // Update latest occurrence
            last[c] = u;

            // Exit event for backtracking
            st.push({u, old, true});

            // Visit original children
            for (int v : adj[u]) {
                st.push({v, -1, false});
            }
        }

        // Step 3: Build the modified tree
        vector<vector<int>> newAdj(n);

        for (int i = 1; i < n; i++) {
            newAdj[newParent[i]].push_back(i);
        }

        // Get traversal order of modified tree
        vector<int> order;
        stack<int> dfs;

        dfs.push(0);

        while (!dfs.empty()) {
            int u = dfs.top();
            dfs.pop();

            order.push_back(u);

            for (int v : newAdj[u]) {
                dfs.push(v);
            }
        }

        // Calculate subtree sizes in reverse order
        vector<int> ans(n, 1);

        for (int i = n - 1; i >= 0; i--) {
            int u = order[i];

            if (newParent[u] != -1) {
                ans[newParent[u]] += ans[u];
            }
        }

        return ans;
    }
};
