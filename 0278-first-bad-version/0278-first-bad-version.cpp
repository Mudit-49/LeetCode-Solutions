// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int s=0,e=n;
        int mid=s+(e-s)/2;
        int first_bad=-1;
        while(s<e){
            if(isBadVersion(mid) && mid<n){
                first_bad=mid;
                e=mid;
            }
            else{
                s=mid+1;
            }
            mid=s+(e-s)/2;
        }
        return s;
    }
};