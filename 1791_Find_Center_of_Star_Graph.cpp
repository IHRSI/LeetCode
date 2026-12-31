class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {//TC=O(1), SC=O(1)
        vector<int> n1=edges[0];
        vector<int> n2=edges[1];
        return (n1[0]==n2[0]||n1[0]==n2[1])?n1[0]:n1[1];
    }
};
