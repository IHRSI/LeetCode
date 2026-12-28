class Solution {
public:
    int minLights(vector<int>& lights) {//TC=O(3n)~O(n), SC=O(n)
        int n=lights.size();
        vector<int> diff(n+1);
        for(int i=0;i<n;++i){
            int v=lights[i];
            if(v>0){
                ++diff[max(0,i-v)];
                --diff[min(n,i+v+1)];
            }
        }
        for(int i=1;i<n+1;++i) diff[i]+=diff[i-1];
        int ans=0;
        for(int i=0;i<n;++i){
            if(!diff[i]){
                ++ans;
                i+=2;
            }
        }
        return ans;
    }
};
