class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        if(edges.size()<2) return 0;
        int one = edges[1][0],f1=0;
        int two= edges[1][1],f2=0;
        for(auto& e:edges){
            if(e[0]==one) f1++;
            else if(e[0]==two) f2++;

            if(e[1]==one) f1++;
            else if(e[1]==two) f2++;
        }
        if(f1>f2) return one;
        return two;
    }
};