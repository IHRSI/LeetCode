class Solution {
public:
    string resultingString(string s) {//TC=O(n), SC=O(n)
        string st;
        for(char& ch:s){
            if(!st.empty()){
                int val=abs(ch-st.back());
                if(val==1||val==25){
                    st.pop_back();
                    continue;
                }
            }
            st.push_back(ch);
        }
        return st;
    }
};
