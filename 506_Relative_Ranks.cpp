class Solution {
public:
    vector<string> findRelativeRanks(vector<int>& score) {
        int i,j,a,b,c=0;
        vector<string> ans(score.size());
        if(score.size()>=1){c=max_element(score.begin(),score.end())-score.begin();
        ans[c]="Gold Medal";
        score[c]=-1;}
        if(score.size()>=2){c=max_element(score.begin(),score.end())-score.begin();
        ans[c]="Silver Medal";
        score[c]=-1;}
        if(score.size()>=3){c=max_element(score.begin(),score.end())-score.begin();
        ans[c]="Bronze Medal";
        score[c]=-1;}
        for(i=4;i<=score.size();i++){
            c=max_element(score.begin(),score.end())-score.begin();
            ans[c]=to_string(i);
            score[c]=-1;
        }
        return ans;
    }
};
