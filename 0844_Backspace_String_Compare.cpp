class Solution {
public:
    bool backspaceCompare(string s, string t) {
        int a,b,c=0,i,j;
        vector<char> ans,nums;
        for(i=0;i<s.length();i++){
            if(s[i]=='#'){
                if(!ans.empty())
                ans.pop_back();
            }else{
                ans.push_back(s[i]);
            }
        }
        for(i=0;i<t.length();i++){
            if(t[i]=='#'){
                if(!nums.empty())
                nums.pop_back();
            }else{
                nums.push_back(t[i]);
            }
        }
        if(ans.size()!=nums.size()){
            return false;
        }
        for(i=0;i<ans.size();i++){
            if(ans[i]!=nums[i]){
                return false;
            }
        }return true;
    }
};
