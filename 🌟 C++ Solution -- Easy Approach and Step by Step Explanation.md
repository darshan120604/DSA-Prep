## 01. 🌟 C++ Solution || Easy Approach and Step by Step Explanation

The problem can be found at the following link: [Question Link](https://www.geeksforgeeks.org/problems/lexicographically-largest-bitonic-sequence--104046/1)

### Problem Description

**Task:** Given three integers n, l and r, construct the lexicographically largest bitonic sequence of length n such that every element lies within the range [l, r] (inclusive). A bitonic sequence is a sequence that first strictly increases and then strictly decreases, with exactly one peak element.Both the strictly increasing and strictly decreasing parts must contain at least two elements each, including the common peak element. If no such sequence can be constructed, return [-1].Examples:Input: n = 5, l = 3, r = 10Output: [9, 10, 9, 8, 7]Explanation: The sequence strictly increases from 9 to 10 and then strictly decreases from 10 to 7. It is the lexicographically largest valid bitonic sequence of length 5 within the given range.Input: n = 7, l = 2, r = 5Output: [2, 3, 4, 5, 4, 3, 2]Explanation: The sequence strictly increases from 2 to 5 and then strictly decreases from 5 to 2.Input: n = 6, l = 1, r = 3Output: [-1]Explanation: The maximum possible length of a bitonic sequence is 5. Therefore, constructing a sequence of length 6 is not possible.

### Time and Auxiliary Space Complexity

- **Expected Time Complexity:** O(n)
- **Expected Auxiliary Space Complexity:** O(1)

### Accepted Solutions (1)

#### Solution 1 (C++)

- **Submitted:** 2026-12-27 09:26:34
- **Status:** Correct
- **Marks:** 2

```cpp
class Solution {
  public:
    vector<int> bitonicArray(int n, int l, int r) {
        // code here
        if(n> ((r-l+1) * 2-1)) return {-1};
        if(l == r)return {-1};
        deque<int> q;
        q.push_back(r);
        q.push_front(r-1);
        q.push_back(r-1);
        int m = n;
        int i = 2;
        if(m-3>0){
            while(m-3>0 && r-i>= l){
                q.push_back(r-i);
                i++;
                m--;
            }
            i = 2;
            while(m-3>0 && r-i>=l){
                q.push_front(r-i);
                i++;
                m--;
            }
        }
        
        vector<int> a;
        while(q.size()){
            a.push_back(q.front());
            q.pop_front();
        }
        
        return a;
        
        
    }
};
```

*Generated on: 27/12/2026, 09:31:23*