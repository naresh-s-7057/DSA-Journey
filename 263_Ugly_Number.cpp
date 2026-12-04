class Solution {
public:
    bool isUgly(int n) {
        int i,j,a,b,c=0;
        if(n<=0){
            return false;
        }
        while(1){
            if(n%2==0){
                n/=2;
                continue;
            }
            else if(n%3==0){
                n/=3;
                continue;
            }
            else if(n%5==0){
                n/=5;
                continue;
            }else{
                if(n==1){
                    return true;
                }
            }break;
        }return false;
    }
};
