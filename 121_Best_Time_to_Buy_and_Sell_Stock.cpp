class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int i,j,a=prices[0],b,c=0;
        for(i=1;i<prices.size();i++){
            if(prices[i]<a){
                a=prices[i];
            }
            else{
                c=max(c,prices[i]-a);
            }
        }
        return c;
    }
};
