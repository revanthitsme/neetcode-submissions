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
    int numberofnodes(TreeNode *root)
    {
        if (root)
            return 1 + numberofnodes(root->left) + numberofnodes(root->right);
        else
            return 0;
    }
    int kthSmallest(TreeNode* root, int k) {
        int l = numberofnodes(root->left);
        if (l == k-1)
            return root->val;
        if (l >= k)
            return kthSmallest(root->left, k);
        else
            return kthSmallest(root->right, k-l-1);
    }
};
