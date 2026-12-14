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
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>> res;
        queue<TreeNode*> temp;

        if (root == nullptr)
        {
            return res;
        }
        else
        {
            temp.push(root);
            while (!temp.empty())
            {
                vector<int> res1;
                vector<TreeNode*> resptr1;
                while (!temp.empty())
                {
                    TreeNode* tempptr = temp.front();
                    res1.push_back(tempptr->val);
                    if (tempptr->left)
                        resptr1.push_back(tempptr->left);
                    if (tempptr->right)
                        resptr1.push_back(tempptr->right);
                    temp.pop();
                }
                res.push_back(res1);
                for (int i=0; i<resptr1.size(); i++)
                {
                    temp.push(resptr1[i]);
                }
            }
            return res;
        }
    }
};
