/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    void path(TreeNode* root, vector<int>& curr, vector<string>& ans) {
        if (root == NULL)
            return;
        curr.push_back(root->val);
        if (root->left == NULL && root->right == NULL) {
            string s = "";
            for (int i = 0; i < curr.size() - 1; i++) {

                s += to_string(curr[i]);
                s += "->";
            }
            s += to_string(curr[curr.size() - 1]);
            cout << s << "\n";
            ans.push_back(s);
           
        }

        if (root->left != NULL)
            path(root->left, curr, ans);
        if (root->right != NULL)
            path(root->right, curr, ans);
        if (curr.size() == 0)
            return;
        curr.pop_back();
        return;
    }
    vector<string> binaryTreePaths(TreeNode* root) {
        vector<string> ans;
        vector<int> curr;
        path(root, curr, ans);
        return ans;
    }
};