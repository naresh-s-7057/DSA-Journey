class Solution {
public:
    int findComplement(int num) {
        int i,j=1,a=0,b,c=0;
        vector<int> ans;
        if(num==0) return 1;
        while(num>0){
            b=num%2;
            if(b==1){
                ans.push_back(0);
            }
            else{
                ans.push_back(1);
            }
            num/=2;
        }
        for(i=0;i<ans.size();i++){
            a=a+(ans[i]*j);
            if(i != ans.size()-1)
                j*=2;
        }
        return a;
    }
};
