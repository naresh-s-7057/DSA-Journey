class Solution {
public:
    int arrayPairSum(vector<int>& nums) {
        int i,j,a,b,c=0;
        sort(nums.begin(),nums.end());
        for(i=0;i<nums.size();i++){
            c+=nums[i];
            i++;
        }
        return c;
    }
};
