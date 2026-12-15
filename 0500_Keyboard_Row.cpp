class Solution {
public:
    vector<string> findWords(vector<string>& words) {
        int i,j,a,b,c=0;
        vector<string> ans;
        for(i=0;i<words.size();i++){
            for(j=0;j<words[i].length();j++){
                if(words[i][j]!='q' && words[i][j]!='w' && words[i][j]!='e' && words[i][j]!='r' && words[i][j]!='t' && words[i][j]!='y' && words[i][j]!='u' && words[i][j]!='i' && words[i][j]!='o' && words[i][j]!='p' && words[i][j]!='Q' && words[i][j]!='W' && words[i][j]!='E' && words[i][j]!='R' && words[i][j]!='T' && words[i][j]!='Y' && words[i][j]!='U' && words[i][j]!='I' && words[i][j]!='O' && words[i][j]!='P'){
                    break;
                }
                if(j==words[i].length()-1){
                    ans.push_back(words[i]);
                }
            }
        }for(i=0;i<words.size();i++){
            for(j=0;j<words[i].length();j++){
                if(words[i][j]!='a' && words[i][j]!='s' && words[i][j]!='d' && words[i][j]!='d' && words[i][j]!='f' && words[i][j]!='g' && words[i][j]!='h' && words[i][j]!='j' && words[i][j]!='k' && words[i][j]!='l' && words[i][j]!='A' && words[i][j]!='S' && words[i][j]!='D' && words[i][j]!='F' && words[i][j]!='G' && words[i][j]!='H' && words[i][j]!='J' && words[i][j]!='K' && words[i][j]!='L'){
                    break;
                }
                if(j==words[i].length()-1){
                    ans.push_back(words[i]);
                }
            }
        }for(i=0;i<words.size();i++){
            for(j=0;j<words[i].length();j++){
                if(words[i][j]!='z' && words[i][j]!='x' && words[i][j]!='c' && words[i][j]!='v' && words[i][j]!='b' && words[i][j]!='n' && words[i][j]!='m' && words[i][j]!='Z' && words[i][j]!='X' && words[i][j]!='C' && words[i][j]!='V' && words[i][j]!='B' && words[i][j]!='N' && words[i][j]!='M'){
                    break;
                }
                if(j==words[i].length()-1){
                    ans.push_back(words[i]);
                }
            }
        }
        return ans;
    }
};
