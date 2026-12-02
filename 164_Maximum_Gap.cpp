class Solution {
public:
    int maximumGap(vector<int>& nums) {
        int i,j,a,b,c=0;
        sort(nums.begin(),nums.end());
        if(nums.size()==1){
            return 0;
        }
        for(i=1;i<nums.size();i++){
            c=max(c,nums[i]-nums[i-1]);
        }return c;
    }
};
