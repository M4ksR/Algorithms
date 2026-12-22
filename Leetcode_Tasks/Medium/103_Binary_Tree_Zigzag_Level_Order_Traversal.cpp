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
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        if (root == nullptr) return {};

        vector<vector<int>> res;
        deque<TreeNode*> d;
        d.push_back(root);

        int i = 0;
        while (!d.empty()) {
            int size = d.size();

            vector<int> level;
            level.reserve(size);

            for (int j = 0; j < size; ++j) {
                if (i % 2 == 0) {
                    TreeNode* node = d.front();
                    d.pop_front();

                    if (node->left != nullptr) d.push_back(node->left);
                    if (node->right != nullptr) d.push_back(node->right);

                    level.push_back(node->val);                    
                }
                else {
                    TreeNode* node = d.back();
                    d.pop_back();

                    if (node->right != nullptr) d.push_front(node->right);
                    if (node->left != nullptr) d.push_front(node->left);

                    level.push_back(node->val);
                } 
            }

            res.push_back(level);
            ++i;
        }

        return res;
    }
};