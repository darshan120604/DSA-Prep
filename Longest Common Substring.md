## 01. Longest Common Substring

The problem can be found at the following link: [Question Link](https://www.geeksforgeeks.org/problems/longest-common-substring1452/1)

### Problem Description

**Task:** Given two strings s1 and s2, find the length of the longest substring that appears in both strings.Note: The comparison is case-sensitive, meaning uppercase and lowercase characters are considered different (e.g., 'A' ≠ 'a').Examples:Input: s1 = "acbc", s2 = "abc"Output: 2Explanation: The longest common substring is "bc", which has a length of 2.Input: s1 = "YZ", s2 = "yz"

#### Examples

##### Example 1

- **Output:**
```text
0Explanation: Comparison is case-sensitive, so 'Y' ≠ 'y' and 'Z' ≠ 'z'. Hence, no common substring exists.Input: s1 = "abc", s2 = ""Output: 0Explanation: Since the second string is empty, no common substring exists.
```

### Time and Auxiliary Space Complexity

- **Expected Time Complexity:** O(m * n)
- **Expected Auxiliary Space Complexity:** O(n)

### Accepted Solutions (1)

#### Solution 1 (C++)

- **Submitted:** 2026-12-20 10:39:39
- **Status:** Correct
- **Marks:** 4

```cpp
class Solution {
  public:
    int longCommSubstr(string& s1, string& s2) {
        int m = s1.size();
        int n = s2.size();

        // Edge case: if either string is empty
        if (m == 0 || n == 0) return 0;

        vector<int> prev(n + 1, 0);
        vector<int> curr(n + 1, 0);
        int maxLen = 0;

        for (int i = 1; i <= m; i++) {
            for (int j = 1; j <= n; j++) {
                if (s1[i - 1] == s2[j - 1]) {
                    curr[j] = 1 + prev[j - 1];
                    maxLen = max(maxLen, curr[j]);
                } else {
                    curr[j] = 0;
                }
            }
            // Move current row to previous row for the next iteration
            prev = curr;
        }

        return maxLen;
    }
};
```

*Generated on: 20/12/2026, 10:40:03*