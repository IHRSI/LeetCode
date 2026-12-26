class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {//TC=O(n+100)~O(n), SC=O(100)~O(1)
        bool arr[100]={0};
        vector<int> ans;
        for(int e: bulbs){
            arr[e-1]^=1;
        }
        for(int i=0;i<100;++i){
            if(arr[i]) ans.push_back(i+1);
        }
        return ans;
    }
};
