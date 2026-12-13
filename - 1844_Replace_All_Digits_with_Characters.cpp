class Solution {
public:
    string replaceDigits(string s) {
        string a;
        for(int i=0;i<s.length();i++){
            a.push_back(s[i]);
            if(i!=s.length()-1){int b=s[i]+(s[i+1]-'0');
            a.push_back(b);
            i++;}
        }
        return a;
    }
};
