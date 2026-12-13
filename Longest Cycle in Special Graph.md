## 01. Longest Cycle in Special Graph

The problem can be found at the following link: [Question Link](https://www.geeksforgeeks.org/problems/length-of-longest-cycle-in-a-graph/1)

### Problem Description

**Task:** Given a directed special graph where each vertex has at most one outgoing edge, find the length of the longest cycle in the graph. The graph is given as adjacency list adj[][].Return -1 if the graph contains no cycle.Examples:Input: adj[][] = [[5], [0], [4], [1], [6], [6], [3]]Output: 5

#### Examples

##### Example 1

- **Explanation:** The longest cycle in the graph is: 0 - > 5 - > 6 - > 3 - > 1 - > 0.The cycle contains 5 distinct vertices, so its length is 5.Input: adj[][] = [[1], [2], [3], [0], [1], [4], [2], [6]]Output: 4Explanation: The longest cycle in the graph is: 0 - > 1 - > 2 - > 3 - > 0. Therefore, the longest cycle has length 4.

### Time and Auxiliary Space Complexity

- **Expected Time Complexity:** O(V)
- **Expected Auxiliary Space Complexity:** O(V)

### Accepted Solutions (2)

#### Solution 1 (C++)

- **Submitted:** 2026-12-13 11:28:38
- **Status:** Correct
- **Marks:** 0

```cpp
class Solution {
  public:
    int longestCycle(vector<vector<int>>& adj) {
        int V = adj.size();
        vector<int> vis(V, 0); 
        int ans = -1;

        for (int i = 0; i < V; i++) {
            if (vis[i]) continue;

            unordered_map<int, int> stepMap; 
            int curr = i;
            int step = 0;

            while (curr != -1) {
                if (vis[curr]) {
                    if (stepMap.count(curr)) {
                        ans = max(ans, step - stepMap[curr]);
                    }
                    break; 
                }

                vis[curr] = 1;
                stepMap[curr] = step++;

                curr = adj[curr].empty() ? -1 : adj[curr][0];
            }
        }

        return ans;
    }
};
```

#### Solution 2 (C++)

- **Submitted:** 2026-03-23 11:19:54
- **Status:** Correct
- **Marks:** 8

```cpp
class Solution {
  public:
    int longestCycle(int V, vector<vector<int>>& edges) {
        // code here
        vector<int> adj(V, -1);
        
        for(auto &e : edges){
            adj[e[0]] = e[1];
        }
        
        vector<int> vis(V,0);
        int ans = -1;
        
        for(int i = 0; i<V; i++){
            if(vis[i]) continue;
            
            unordered_map<int,int> dist;
            int node = i;
            int step  = 0;
            
            while(node != -1 && !vis[node]){
                vis[node] = 1;
                dist[node] = step++;
                node = adj[node];
            }
            
            if(node != -1 && dist.count(node)){
                int cycleLength = step - dist[node];
                ans = max(ans, cycleLength);
            }
        }
        
        return ans;
    }
};
```

*Generated on: 13/12/2026, 11:29:25*