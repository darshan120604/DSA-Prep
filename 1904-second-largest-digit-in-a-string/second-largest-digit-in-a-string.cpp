class Solution {
public:
    int secondHighest(string s) {
        vector<int> v(10);
        for(char c:s){
            if(c >= '0' && c<='9'){
                v[c-'0']++;
            }
        }
        int i = 9;
        while(i>=0){
            if(v[i] > 0)break;
            i--;
        }
        i--;
        while(i>=0){
            if(v[i] > 0) return i;
            i--;
        }
        return -1;

    }
};