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

    TreeNode* dfs(TreeNode* root, TreeNode* p, TreeNode* q){
        if(root==nullptr) return nullptr;

        if(root->val >= p->val && root->val <= q->val) return root;
        else if(root->val <= p->val && root->val >= q->val) return root;

        if(root->val > p->val && root->val > q->val){
            return dfs(root->left,p,q);
        }
        if(root->val < p->val && root->val < q->val){
            return dfs(root->right,p,q);
        }

        return root;
    }


    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        TreeNode* res = dfs(root,p,q);
        return res;
    }
};
