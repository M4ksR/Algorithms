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
    bool check(TreeNode* root, long long left, long long right) {
        if (left >= root->val || right <= root->val) return false;

        int result = 0;

        if (root->left == nullptr || check(root->left, left, root->val)) {
            result += 1;
        }

        if (root->right == nullptr || check(root->right, root->val, right)) {
            result += 1;
        }

        return result == 2;
    }

public:
    bool isValidBST(TreeNode* root) {
        return check(root, LLONG_MIN, LLONG_MAX);
    }
};