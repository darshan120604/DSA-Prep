class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26,0);

        for(int i = 0; i<s.size(); i++){
            freq[s[i] - 'a']++;
        }
        int cnt = 0;
        for(int i = 0; i<26; i++){
            if(freq[i] >= 1) cnt++;
        }
        if(k>= cnt) return 0;
        sort(freq.begin(), freq.end());
        int ans = 0;
        int i = 0;
        while(i<26-k){
            ans+= freq[i];
            i++;
        }

        return ans;
    }
};