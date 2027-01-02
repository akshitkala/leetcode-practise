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
      TreeNode* bfsFind(TreeNode* root,int start, unordered_map<TreeNode*, TreeNode*>& mp,
             unordered_map<int, int>& visited) {
                TreeNode* foundNode=NULL;
        if (root == NULL)
            return NULL;
        queue<TreeNode*> q;
        q.push(root);
        while (!q.empty()) {
            TreeNode* node = q.front();
            q.pop();
            if(node->val==start) foundNode=node;
            if (node->left != NULL) {
                mp[node->left] = node;
                q.push(node->left);
            }
            if (node->right != NULL) {
                mp[node->right] = node;
                q.push(node->right);
            }
            visited[node->val] = 0;
        }
        return foundNode;

    }
    int dfs(TreeNode* target, int k, unordered_map<TreeNode*, TreeNode*>& mp,
             unordered_map<int,int>& visited) {
        if (target == NULL || visited[target->val])
            return k-1;

        visited[target->val] = 1;

        int x=dfs(target->left, k+1, mp, visited);
       int y= dfs(target->right, k+1, mp, visited);
       int z= dfs(mp[target], k+1, mp, visited);
       return max(max(x,y),z);
    }
    int amountOfTime(TreeNode* root, int start) {
        if (root == NULL)
            return 0;
        unordered_map<TreeNode*, TreeNode*> mp;
        unordered_map<int, int> visited;
        TreeNode* found=bfsFind(root,start, mp, visited);
        int ans=dfs(found, 0, mp, visited);
        return ans;
    }
};