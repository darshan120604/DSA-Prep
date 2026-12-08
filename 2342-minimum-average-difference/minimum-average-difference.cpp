class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long m,n = 0;
        long long ans = LONG_MAX;
        int idx = 0;
        for(int i=0; i<nums.size(); i++){
            n+=nums[i];
        }
        m = nums[0];
        n-=m;

        int i = 0;
        int j = nums.size()-1;
        while(i<nums.size()-1){
            long long curr = abs((m/(i+1)) - (n/j));
            if(ans>curr){
                idx = i;
                ans = curr;
            }
            i++;
            j--;
            m+=nums[i];
            n-=nums[i];
        }
        int curr = m/nums.size();
        if(ans>curr){
            idx = i;
            ans = curr;
        }

        return idx;

    }
};