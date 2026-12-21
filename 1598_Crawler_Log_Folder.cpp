class Solution {
public:
    int minOperations(vector<string>& logs) {
        int i,j,a,b,c=0;
        for(i=0;i<logs.size();i++){
            if(logs[i]=="../"){
                if(c!=0){
                    c--;
                }
            }
            else if(logs[i]=="./"){
                a=1;
            }
            else{
                c++;
            }
        }
        return c;
    }
};