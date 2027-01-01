// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int st = 1, end = n;
        int mid;
        while(st<=end){
            mid = st + (end - st)/2;
            if(isBadVersion(mid) == true){
                end = mid-1;
            } else{
                st = mid+1;
            }
        }
        return st;
    }
};