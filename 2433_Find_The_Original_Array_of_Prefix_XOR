class Solution {
public:
    vector<int> findArray(vector<int>& pref) {
        int i,j,a,b,c=pref[0];
        vector<int> ans;
        ans.push_back(pref[0]);
        for(i=1;i<pref.size();i++){
            c=pref[i-1]^pref[i];
            ans.push_back(c);
        }
        return ans;
    }
};
