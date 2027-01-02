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
    void bfs(TreeNode* root, unordered_map<TreeNode*, TreeNode*>& mp,
             unordered_map<TreeNode*, int>& visited) {
        if (root == NULL)
            return;
        queue<TreeNode*> q;
        q.push(root);
        while (!q.empty()) {
            TreeNode* node = q.front();
            q.pop();
            if (node->left != NULL) {
                mp[node->left] = node;
                q.push(node->left);
            }
            if (node->right != NULL) {
                mp[node->right] = node;
                q.push(node->right);
            }
            visited[node] = 0;
        }
    }
    void dfs(TreeNode* target, int k, unordered_map<TreeNode*, TreeNode*>& mp,
             unordered_map<TreeNode*, int>& visited, vector<int>& ans) {
        if (target == NULL || visited[target])
            return;

        visited[target] = 1;

        if (k == 0) {
            ans.push_back(target->val);
            return;
        }

        dfs(target->left, k - 1, mp, visited, ans);
        dfs(target->right, k - 1, mp, visited, ans);
        dfs(mp[target], k - 1, mp, visited, ans);
    }
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        vector<int> ans;
        if (root == NULL)
            return ans;
        unordered_map<TreeNode*, TreeNode*> mp;
        unordered_map<TreeNode*, int> visited;
        bfs(root, mp, visited);
        for (auto [child, parent] : mp) {
            cout << child->val << " " << parent->val << "\n";
        }
        
        dfs(target, k, mp, visited, ans);

        return ans;
    }
};