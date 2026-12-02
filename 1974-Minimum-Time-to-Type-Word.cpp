class Solution {
public:
    int minTimeToType(string word) {
        int i,j,a,b,c=0,s[145]={0};
        b=abs(word[0]-'a');
        c=min(b,abs(26-b));
        c++;
        for(i=1;i<word.length();i++){
            b=abs(word[i]-word[i-1]);
            c+=min(b,abs(26-b));
            c++;
        }
        return c;
    }
};
