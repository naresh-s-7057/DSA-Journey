class Solution {
public:
    int maxScore(string s) {
        int i,j,a=0,b=0,c=0;
        for(i=0;i<s.length();i++){
            if(s[i]=='1'){
                c++;
            }
        }
        for(i=0;i<s.length()-1;i++){
            if(s[i]=='0'){
                b++;
            }
            else{
                c--;
            }
            a=max(a,c+b);
        }
        return a;
    }
};
