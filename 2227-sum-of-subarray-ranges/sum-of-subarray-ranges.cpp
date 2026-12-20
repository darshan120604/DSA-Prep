class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int st, end;
        long long sum = 0;
        for(int i = 0; i<nums.size(); i++){
            st = nums[i];
            end = st;
            for(int j = i+1; j<nums.size(); j++){
                st = min(st,nums[j]);
                end = max(end, nums[j]);
                sum+=(end-st);
            }
        }

        return sum;
    }
};