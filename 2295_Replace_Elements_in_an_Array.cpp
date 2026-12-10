class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {//TC=O(n+m), SC=O(n)
        int n=nums.size();
        unordered_map<int,int> um;
        for(int i=0;i<n;++i) um[nums[i]]=i;
        for(auto &op: operations){
            int a=op[0],b=op[1];
            int idx=um[a];
            um.erase(a);
            um[b]=idx;
            nums[idx]=b;
        }
        return nums;
    }
};
