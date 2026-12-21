class Solution {
public:
    string removeStars(string s) {
        int i,j,a,b,c=0;
        string d;
        vector<char> ans;
        for(i=0;i<s.length();i++){
            if(s[i]=='*'){
                if(!ans.empty()){
                    ans.pop_back();
                }
            }
            else{
                ans.push_back(s[i]);
            }
        }
        for(i=0;i<ans.size();i++){
            d.push_back(ans[i]);
        }
        return d;
    }
};
