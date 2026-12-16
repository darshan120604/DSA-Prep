## 01. Euler Circuit and Path

The problem can be found at the following link: [Question Link](https://www.geeksforgeeks.org/problems/euler-circuit-and-path/1)

### Problem Description

**Task:** An Eulerian Path is a path in a graph that visits every edge exactly once. An Eulerian Circuit is an Eulerian Path that starts and ends at the same vertex.Given an undirected graph represented by an adjacency list adj[][], where adj[i] contains all vertices connected to vertex i by an edge, determine whether the graph contains an Eulerian Path or an Eulerian Circuit.Return 2 if the graph contains an Eulerian Circuit.Return 1 if the graph contains an Eulerian Path but not an Eulerian Circuit.Return 0 if the graph contains neither.ExamplesInput: adj[][] = [[1, 2], [0, 2], [0, 1]]

#### Examples

##### Example 1

- **Output:**
```text
2
```
- **Explanation:** Following is an eulerian path in the mentioned graph: 1 - > 0 - > 2

### Time and Auxiliary Space Complexity

- **Expected Time Complexity:** O(V + E)
- **Expected Auxiliary Space Complexity:** O(V)

### Accepted Solutions (1)

#### Solution 1 (C++)

- **Submitted:** 2026-12-16 19:37:38
- **Status:** Correct
- **Marks:** 4

```cpp
class Solution {
    void dfs(int u, const vector<vector<int>>& adj, vector<bool>& vis) {
        vis[u] = true;
        for (int v : adj[u]) {
            if (!vis[v]) {
                dfs(v, adj, vis);
            }
        }
    }

public:
    int isEulerCircuit(vector<vector<int>>& adj) {
        int V = adj.size();
        int start = -1;
        for (int i = 0; i < V; ++i) {
            if (!adj[i].empty()) {
                start = i;
                break;
            }
        }

        if (start == -1) return 2;

        vector<bool> vis(V, false);
        dfs(start, adj, vis);

        for (int i = 0; i < V; ++i) {
            if (!adj[i].empty() && !vis[i]) {
                return 0;
            }
        }

        int odd = 0;
        for (int i = 0; i < V; ++i) {
            if (adj[i].size() % 2 != 0) {
                ++odd;
            }
        }

        if (odd == 0) return 2;
        if (odd == 2) return 1;
        return 0;
    }
};
```

*Generated on: 16/12/2026, 19:38:08*