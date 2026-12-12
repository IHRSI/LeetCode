class Solution {
public:
    long long maxProduct(vector<int>& nums) {//TC=O(n), SC=O(1)
        int a=0,b=0;
        for(int e:nums){
            int num=abs(e);
            if(num>a){
                b=a;
                a=num;
            }
            else if(num>b) b=num;
        }
        return 1ll*a*b*1e5;
    }
};
