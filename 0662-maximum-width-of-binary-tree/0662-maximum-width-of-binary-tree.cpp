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
    int widthOfBinaryTree(TreeNode* root) {
        if(root==NULL) return 0;
        long long int ans=0;
        queue<pair<TreeNode*,long long int>> q;
        q.push({root,1});
        while(!q.empty()){
            int size=q.size();
            long long int first=q.front().second,last=0;
            for(int i=0;i<size;i++){
                auto [node,index]= q.front();
                index= index-first+1;
                q.pop();
                if(node->left!=NULL) q.push({node->left,index*2-1});
                if(node->right!=NULL) q.push({node->right,index*2});
 
                last=index;
            }
            ans=max(ans,last);
            
        }
        return ans;
    }
};