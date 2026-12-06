## 01. Ancestor Nodes in DAG

The problem can be found at the following link: [Question Link](https://www.geeksforgeeks.org/problems/ancestor-nodes-in-dag/1)

### Problem Description

**Task:** Given a Directed Acyclic Graph (DAG) with V vertices numbered from 0 to V - 1, represented as an adjacency list adj[][], where adj[u] contains all vertices directly reachable from vertex u.Return a 2D array containing all ancestors of each vertex, sorted in ascending order.A vertex u is considered an ancestor of vertex v if there exists a directed path from u to v in the graph.Examples:Input: adj[][] = [[4], [2], [], [], [1, 3]]Output: [[], [0, 4], [0, 1, 4], [0, 4], [0]]

#### Examples

##### Example 1

- **Explanation:** There is no ancestor of 0. Ancestors of 1 are 0, 4. Ancestors of 2 are 0, 1, 4. Ancestors of 3 are 0, 4. Ancestors of 4 is 0.

##### Example 2

- **Input:**
```text
adj[][] = [[1, 2], [2], [3], []]Output: [[], [0], [0, 1], [0, 1, 2]] There is no ancestor of 0. Ancestors of 1 is 0. Ancestors of 2 are 0, 1. Ancestors of 3 are 0, 1, 2.
```

### Time and Auxiliary Space Complexity

- **Expected Time Complexity:** O(V * (V + E))
- **Expected Auxiliary Space Complexity:** O(V^2)

### Accepted Solutions (1)

#### Solution 1 (C++)

- **Submitted:** 2026-12-06 23:57:04
- **Status:** Correct
- **Marks:** 4

```cpp
#include <vector>
using namespace std;

class Solution {
  private:
    void dfs(int curr, vector<vector<int>>& revAdj, vector<bool>& vis) {
        vis[curr] = true;
        for (int parent : revAdj[curr]) {
            if (!vis[parent]) {
                dfs(parent, revAdj, vis);
            }
        }
    }

  public:
    vector<vector<int>> findAncestors(vector<vector<int>>& adj) {
        int n = adj.size();

        // 1. Reverse the edges: if u -> v exists, add v -> u
        vector<vector<int>> revAdj(n);
        for (int u = 0; u < n; u++) {
            for (int v : adj[u]) {
                revAdj[v].push_back(u);
            }
        }

        vector<vector<int>> ans(n);

        // 2. Run DFS from each node on the reversed graph
        for (int i = 0; i < n; i++) {
            vector<bool> vis(n, false);
            dfs(i, revAdj, vis);

            // 3. Loop j from 0 to n-1 so ancestors are naturally sorted
            for (int j = 0; j < n; j++) {
                if (vis[j] && i != j) {
                    ans[i].push_back(j);
                }
            }
        }

        return ans;
    }
};
```

*Generated on: 06/12/2026, 23:57:30*