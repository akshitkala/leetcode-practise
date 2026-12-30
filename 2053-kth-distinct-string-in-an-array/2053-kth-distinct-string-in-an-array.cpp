class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> map;
        vector<string> seq(arr.size(),"");
        int count=0;
        for(string s:arr){
            map[s]++;
            if(map[s]==1) seq[count++]=s;
        }
        for(int i=0;i<count;i++){
            if(map[seq[i]]==1) k--;
            if(k==0) return seq[i];
        }
        return "";

    }
};