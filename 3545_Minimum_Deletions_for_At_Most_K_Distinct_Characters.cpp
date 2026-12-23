class Solution {
public:
    int minDeletion(string s, int k) {//TC=O(n+26log26)~O(n), SC=O(26)~O(1)
        int hash[26]={0};
        for(char c: s) ++hash[c-'a'];
        sort(hash,hash+26);
        return accumulate(hash,hash+26-k,0);
    }
};
