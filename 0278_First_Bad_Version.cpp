// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {//TC=O(logn), SC=O(1)
      int i=1,j=n;
      while(i<j){
        int mid=i+((j-i)>>1);
        if(isBadVersion(mid)) j=mid;
        else i=mid+1;
      }
      return j;
    }
};
