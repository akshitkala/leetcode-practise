/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    vector<vector<int>> verticalTraversal(TreeNode* root) {
        vector<vector<int>> ans;
        if(root==NULL) return ans;
        queue<tuple<TreeNode*,int,int>> q;
        vector<tuple<int,int,int>> arr;
        q.push({root,0,0});
        while(!q.empty()){
            int size=q.size();
            auto [node,index,level] = q.front();
            arr.push_back({node->val,index,level});
            q.pop();
            if(node->left!=NULL) q.push({node->left,index-1,level+1});
            if(node->right!=NULL) q.push({node->right,index+1,level+1});
        }
        sort(arr.begin(),arr.end(),[](auto& a,auto& b){
            if(get<1>(a)!=get<1>(b)) return get<1>(a) < get<1>(b);
            if(get<2>(a)!=get<2>(b)) return get<2>(a) < get<2>(b);
            return get<0>(a) < get<0>(b);
            });
        int index1=get<1>(arr[0]);
        int i=0;
        for(auto& [val,index,level]:arr){
            cout<<val<<" "<<index<<"\n";
        }
        while(i<arr.size()){
            vector<int> level;
            while(i<arr.size() && get<1>(arr[i])==index1){
                level.push_back(get<0>(arr[i]));
                i++;
            }
            ans.push_back(level);
            index1++;
        }
        return ans;
    }
};