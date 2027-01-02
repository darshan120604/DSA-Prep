## 01. Subarrays with Max in Range

The problem can be found at the following link: [Question Link](https://www.geeksforgeeks.org/problems/number-of-subarrays-with-maximum-values-in-given-range5949/1)

### Problem Description

**Task:** Given an integer array arr[] and two integers l and r, find the number of subarrays whose maximum element lies in the range [l, r] (inclusive).Examples:Input: arr[] = [1, 2, 3, 4, 5], l = 2, r = 5

#### Examples

##### Example 1

- **Output:**
```text
0
```
- **Explanation:** There is no subarray where the maximum is at least 5 and at most 7.

### Time and Auxiliary Space Complexity

- **Expected Time Complexity:** O(n)
- **Expected Auxiliary Space Complexity:** O(1)

### Accepted Solutions (1)

#### Solution 1 (C++)

- **Submitted:** 2027-01-02 06:36:22
- **Status:** Correct
- **Marks:** 4

```cpp
class Solution {
  public:
    int countSubarrays(vector<int>& arr, int l, int r) {
        // code here
        auto count = [&](int bound) -> int{
            int total = 0, len = 0;
            for(int e:arr){
                if(e<= bound){
                    len++;
                    total += len;
                } else{
                    len = 0;
                }
            }
            return total;
        };
        
        return (count(r) - count(l-1));
    }
};
```

*Generated on: 02/01/2027, 07:00:47*