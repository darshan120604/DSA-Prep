## 01. 🌟 C++ Solution || Easy Approach and Step by Step Explanation

The problem can be found at the following link: [Question Link](https://www.geeksforgeeks.org/problems/bipartite-graph/1)

### Problem Description

**Task:** Given an undirected graph represented by an adjacency list adj[][], check whether the graph is bipartite or not.A bipartite graph is a graph whose vertices can be colored using two colors such that no two adjacent vertices have the same color. Equivalently, the vertices can be divided into two disjoint sets such that:Every edge connects a vertex from one set to a vertex in the other set.No edge connects two vertices within the same set.Examples:Input: adj[][] = [[1], [0, 2], [1]]

#### Examples

##### Example 1

- **Output:**
```text
true
```
- **Explanation:** The vertices can be colored using two colors such that every pair of adjacent vertices has different colors.Input: adj[][] = [[3, 2], [2], [0, 1, 3], [0, 2]]Output: false Explanation: The vertices form a triangle, so it is not possible to color them using two colors without two adjacent vertices having the same color.

### Time and Auxiliary Space Complexity

- **Expected Time Complexity:** O(V + E)
- **Expected Auxiliary Space Complexity:** O(V)

### Accepted Solutions (1)

#### Solution 1 (C++)

- **Submitted:** 2026-12-02 23:25:45
- **Status:** Correct
- **Marks:** 4

```cpp
class Solution {
  public:
    bool isBipartite(vector<vector<int>> &adj) {
        int n = adj.size();
        vector<int> c(n, -1); 

        for (int start = 0; start < n; start++) {
            if (c[start] != -1) continue;

            queue<int> q;
            c[start] = 0;
            q.push(start);

            while (!q.empty()) {
                int ele = q.front();
                q.pop();

                for (int e : adj[ele]) {
                    if (c[e] == -1) {
                        c[e] = 1 - c[ele]; 
                        q.push(e);
                    } else if (c[e] == c[ele]) {
                        return false;
                    }
                }
            }
        }
        return true;
    }
};
```

*Generated on: 02/12/2026, 23:27:48*