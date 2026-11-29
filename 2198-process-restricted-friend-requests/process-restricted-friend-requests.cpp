class Solution {
private:
    vector<int> parent;
    
    int find(int x) {
        if (parent[x] == x) return x;
        return parent[x] = find(parent[x]); // Path compression
    }
    
    void unite(int x, int y) {
        int rootX = find(x);
        int rootY = find(y);
        if (rootX != rootY) {
            parent[rootX] = rootY;
        }
    }

public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        parent.resize(n);
        for (int i = 0; i < n; ++i) {
            parent[i] = i;
        }
        
        vector<bool> result;
        result.reserve(requests.size());
        
        for (const auto& req : requests) {
            int rootU = find(req[0]);
            int rootV = find(req[1]);
            
            // Already in the same friend group
            if (rootU == rootV) {
                result.push_back(true);
                continue;
            }
            
            bool canBeFriends = true;
            for (const auto& res : restrictions) {
                int rootX = find(res[0]);
                int rootY = find(res[1]);
                
                // Check if merging rootU and rootV connects restricted components
                if ((rootX == rootU && rootY == rootV) || (rootX == rootV && rootY == rootU)) {
                    canBeFriends = false;
                    break;
                }
            }
            
            if (canBeFriends) {
                unite(rootU, rootV);
            }
            result.push_back(canBeFriends);
        }
        
        return result;
    }
};
