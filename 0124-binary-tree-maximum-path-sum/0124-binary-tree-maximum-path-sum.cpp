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
    int findMax(TreeNode* root,int& ans){
        if(root==NULL) return 0;
        int lsum=max(0,findMax(root->left,ans));
        int rsum= max(0,findMax(root->right,ans));
        ans=max(ans,lsum+rsum+root->val);
        return root->val+max(lsum,rsum);
    }
    int maxPathSum(TreeNode* root) {
        if(root==NULL) return NULL;
        int ans=root->val;
        int temp=findMax(root,ans);
        return ans;
    }
};