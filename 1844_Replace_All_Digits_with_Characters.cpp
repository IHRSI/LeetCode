class Solution {
public:
    string replaceDigits(string s) {//TC=O(n/2)~O(n), SC=O(1)
        int n=s.size();
        for(int i=1;i<n;i+=2){
            s[i]=s[i-1]+(s[i]-'0');
        }
        return s;
    }
};
