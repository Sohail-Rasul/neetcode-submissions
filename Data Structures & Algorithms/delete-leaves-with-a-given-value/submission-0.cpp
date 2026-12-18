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

    TreeNode* dfs(TreeNode* root, int target){ // 0=left , 1 = right
        TreeNode* leftNode = nullptr;
        TreeNode* rightNode = nullptr;
        if(root==nullptr) return nullptr;

        if(root->left == nullptr && root->right==nullptr){
            if(root->val == target){
                return nullptr;
            }
            else{
                return root;
            }
        }
        else{
            if(root->left != nullptr){
                leftNode = dfs(root->left,target);
            }
            if(root->right != nullptr){
                rightNode = dfs(root->right,target);
            }
        }

        if(leftNode == nullptr && rightNode == nullptr){
            if(root->val == target){
                return nullptr;
            }
        }

        root->left = leftNode;
        root->right = rightNode;

        return root;

    }

    TreeNode* removeLeafNodes(TreeNode* root, int target) {
        TreeNode* res = dfs(root,target);

        return res;
    }   
};