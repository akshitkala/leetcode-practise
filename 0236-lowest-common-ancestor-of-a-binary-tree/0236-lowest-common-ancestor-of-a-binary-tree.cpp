/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    bool path(TreeNode* root,TreeNode* target,vector<TreeNode*>& ans){
        if(root==NULL) return false;
        ans.push_back(root);
        if(root==target) return true;
         if(path(root->left,target,ans) || path(root->right,target,ans)) return true;
        ans.pop_back();
        return false;;
    }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        if(root==NULL) return NULL;
        vector<TreeNode*> pathA,pathB;
        if(!path(root,p,pathA) || !path(root,q,pathB)) return NULL;
        TreeNode* ans=NULL;
        for(int i=0;i<pathA.size()&& i<pathB.size();i++){
            if(pathA[i]!=pathB[i]) break;
            ans=pathA[i];
        }
        return ans;
    }
};