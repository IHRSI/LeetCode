class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {//TC=O(2n)~O(n), SC=O(n)
        int n=arr.size();
        unordered_map<string,int> um;
        for(string &s: arr) ++um[s];
        for(string &s: arr){
            if(um[s]==1) --k;
            if(k==0) return s;
        }
        return "";
    }
};
