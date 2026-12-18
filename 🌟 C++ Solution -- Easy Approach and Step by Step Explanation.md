## 01. 🌟 C++ Solution || Easy Approach and Step by Step Explanation

The problem can be found at the following link: [Question Link](https://www.geeksforgeeks.org/problems/shortest-path-in-weighted-undirected-graph/1)

### Problem Description

**Task:** Given an undirected weighted graph with V vertices numbered from 1 to V, represented by an adjacency list adj[][][], where adj[u] contains pairs [v, w] representing an undirected edge between vertices u and v with weight w.You are also given two vertices src and dest. Find the shortest path from src to dest.If multiple shortest paths exist with the same total weight, return the one whose sequence of vertices is lexicographically smallest.If no path exists between src and dest, return {-1}.Note: The graph contains only positive-weighted edges, and the adjacency list follows 1-based indexing.Examples:Input: adj[][][] = [[[2, 2], [4, 1]], [[1, 2], [5, 5], [3, 4]], [[2, 4], [4, 3], [5, 1]], [[1, 1], [3, 3]], [[2, 5], [3, 1]]], src = 1, dest = 5Output: [1, 4, 3, 5]

#### Examples

##### Example 1

- **Explanation:** Since there is no path between vertices 1 and 5, so return [-1].

### Time and Auxiliary Space Complexity

- **Expected Time Complexity:** O((V + E) log V)
- **Expected Auxiliary Space Complexity:** O(V + E)

### Accepted Solutions (1)

#### Solution 1 (C++)

- **Submitted:** 2026-12-18 18:01:33
- **Status:** Correct
- **Marks:** 4

```cpp
class Solution {
  public:
    vector<int> shortestPath(vector<vector<vector<int>>>& adj, int src, int dest) {
            int V = static_cast<int>(adj.size());
            const long long INF = numeric_limits<long long>::max();

            vector<long long> dist(V + 1, INF);
            using State = pair<long long, int>;
            priority_queue<State, vector<State>, greater<State>> pq;

            dist[dest] = 0;
            pq.push({0, dest});

            while (!pq.empty()) {
                auto [d, u] = pq.top();
                pq.pop();

                if (d > dist[u]) continue;

                for (const auto& edge : adj[u - 1]) {
                    int v = edge[0];
                    long long w = edge[1];
                    if (dist[u] + w < dist[v]) {
                        dist[v] = dist[u] + w;
                        pq.push({dist[v], v});
                    }
                }
            }

            if (dist[src] == INF) {
                return {-1};
            }

            vector<int> path = {src};
            int cur = src;
            while (cur != dest) {
                int best_next = -1;
                for (const auto& edge : adj[cur - 1]) {
                    int v = edge[0];
                    long long w = edge[1];
                    if (dist[v] != INF && dist[cur] == dist[v] + w) {
                        if (best_next == -1 || v < best_next) {
                            best_next = v;
                        }
                    }
                }
                if (best_next == -1) return {-1};
                path.push_back(best_next);
                cur = best_next;
            }

            return path;
    }
};
```

*Generated on: 18/12/2026, 18:02:09*