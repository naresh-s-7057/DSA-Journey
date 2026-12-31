class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        sort(edges.begin(), edges.end());
        if(edges[0][0]==edges[1][0]){
            return edges[0][0];
        }
        return edges[0][1];
    }
};