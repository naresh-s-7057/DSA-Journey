class Solution {
public:
    vector<int> decode(vector<int>& encoded, int first) {
        int i,j,a,b,c=0;
        vector<int> ans;
        ans.push_back(first);
        for(i=0;i<encoded.size();i++){
            ans.push_back(abs(encoded[i]^ans[i]));
        }return ans;
    }
};
