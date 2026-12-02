class Solution {
public:
    bool checkPossibility(vector<int>& nums) {
        int i,j,a,b,c=0;
        for(i=1;i<nums.size();i++){
            if(nums[i]<nums[i-1]){
                c++;
                if(i==1 || nums[i]>=nums[i-2]){
                    nums[i-1]=nums[i];
                }
                else{
                    nums[i]=nums[i-1];
                }
            }
        }if(c>1){
            return false;
        }else{
            return true;
        }
    }
};
