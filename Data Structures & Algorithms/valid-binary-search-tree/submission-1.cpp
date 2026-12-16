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
    bool isvalidbstcbk(TreeNode* l, int low, int high)
    {
        if (l->val <= low || l->val >= high)
            return false;
        else
        {
            bool a = true;
            bool b = true;

            if (l->left)
            {
                a = isvalidbstcbk(l->left, low, min(high, l->val));
                //cout << l->val << " left " << a << "\n";
            }

            if (l->right)
            {
                b = isvalidbstcbk(l->right, max(low, l->val), high);
                //cout << l->val << " right " << b << "\n";
            }
            return a && b;
            
        }
    }
    bool isValidBST(TreeNode* root) {
        return isvalidbstcbk(root, INT_MIN, INT_MAX);
    }
};
