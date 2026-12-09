class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        // 1. Precompute valid mappings in O(K) time using an ASCII lookup table
        bool allowed[128][128] = {false};
        for (const auto& pair : mappings) {
            allowed[pair[0]][pair[1]] = true;
        }

        int n = s.size();
        int m = sub.size();

        // 2. Slide `sub` over `s` in O(N * M) time with O(1) character checks
        for (int i = 0; i <= n - m; i++) {
            bool match = true;
            for (int j = 0; j < m; j++) {
                char sChar = s[i + j];
                char subChar = sub[j];
                
                if (subChar != sChar && !allowed[subChar][sChar]) {
                    match = false;
                    break;
                }
            }
            if (match) return true;
        }

        return false;
    }
};
