class Solution {
public:
    int calPoints(vector<string>& operations) {
        int i,j,a,b,c=0;
        vector<int> ans;
        for(i=0;i<operations.size();i++){
            if(operations[i]=="D"){
                ans.push_back(ans.back()*2);
            }
            else if(operations[i]=="+"){
                ans.push_back(ans[ans.size()-1]+ans[ans.size()-2]);
            }
            else if(operations[i]=="C"){
                ans.pop_back();
            }
            else{
                ans.push_back(stoi(operations[i]));
            }
        }
        for(i=0;i<ans.size();i++){
            c+=ans[i];
        }
        
        return c;
    }
};
