class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int i = 0;
        int j = nums.size()-1;
        long long prod = 1;
        for(int k = 0; k<2; k++){
            int ele = 0;
            if(abs(nums[i]) >abs(nums[j])){
                ele = abs(nums[i]);
                i++;
            } else{
                ele = abs(nums[j]);
                j--;
            }

            prod *= ele;
        }
        prod*= 100000;
        return max(prod, prod*-1);

    }
};