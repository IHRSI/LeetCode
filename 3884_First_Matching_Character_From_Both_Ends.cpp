class Solution {
public:
    int firstMatchingIndex(string s) {//TC=O(n), SC=O(1)
        int n=s.size();
        int i=0,j=n-1;
        while(i<=j){
            if(s[i]==s[j]) return i;
            ++i;
            --j;
        }
        return -1;
    }
};
