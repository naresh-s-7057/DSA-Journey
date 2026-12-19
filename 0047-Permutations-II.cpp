class Solution {
public:
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> s= nums;
        next_permutation(s.begin(),s.end());
        ans.push_back(s);
        while(s!=nums){
            next_permutation(s.begin(),s.end());
            ans.push_back(s);
        }
        sort(ans.begin(),ans.end());
        ans.erase(unique(ans.begin(),ans.end()),ans.end());
        return ans;
    }
};
