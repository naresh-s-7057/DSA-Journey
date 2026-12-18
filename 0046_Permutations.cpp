class Solution {
public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> s= nums;
        next_permutation(s.begin(),s.end());
        ans.push_back(s);
        while(s!=nums){
            next_permutation(s.begin(),s.end());
            ans.push_back(s);
        }
        return ans;
    }
};
