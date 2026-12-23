class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        int i,j,a,b,c=0;
        vector<int> ans;
        for(i=0;i<nums.size()/2;i++){
            ans.push_back(nums[i]);
            ans.push_back(nums[i+nums.size()/2]);
        }return ans;
    }
};
