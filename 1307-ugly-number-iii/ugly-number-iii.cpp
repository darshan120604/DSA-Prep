#include <numeric>
#include <algorithm>

class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long la = a, lb = b, lc = c;
        
        // Precompute pairwise and triple LCMs
        long long ab = std::lcm(la, lb);
        long long bc = std::lcm(lb, lc);
        long long ac = std::lcm(la, lc);
        long long abc = std::lcm(ab, lc);
        
        long long low = 1;
        long long high = 2e9; // Problem constraints guarantee the answer <= 2 * 10^9
        long long ans = high;
        
        while (low <= high) {
            long long mid = low + (high - low) / 2;
            
            // Count how many numbers <= mid are divisible by a, b, or c
            long long count = (mid / la) + (mid / lb) + (mid / lc)
                            - (mid / ab) - (mid / bc) - (mid / ac)
                            + (mid / abc);
                            
            if (count >= n) {
                ans = mid;
                high = mid - 1; // Try to find a smaller valid number
            } else {
                low = mid + 1;
            }
        }
        
        return static_cast<int>(ans);
    }
};
