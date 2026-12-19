//2ptr
class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {//TC=O(min(n,words)), SC=O(1)
        int i = 0;
        int n = s.size();
        for (const string& word : words) {
            for (char ch : word) {
                if (i < n && ch == s[i]) ++i;
                else return false;
            }
            if (i == n) return true;
        }
        return false;
    }
};

//Brute Force
class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {//TC=O(n*m), SC=O(m)
        string p;
        for(string &pre:words){
            p+=pre;
            if(s==p) return 1;
        }
        return 0;
    }
};
