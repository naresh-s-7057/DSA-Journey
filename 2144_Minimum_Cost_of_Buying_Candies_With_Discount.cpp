class Solution {
public:
    int minimumCost(vector<int>& cost) {
        int i,j,a=1,b,c=0;
        sort(cost.rbegin(),cost.rend());
        if(cost.size()<3){
            for(i=0;i<cost.size();i++){
                c+=cost[i];
            }
            return c;
        }
        for(i=0;i<cost.size();i++){
            if(a%3==0){
                a++;
                continue;
            }
            a++;
            c+=cost[i];
        }
        return c;
    }
};
