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
    vector<int> arr;
    void dfs(TreeNode* root){
        //inorder traversal (left root right)
        if(root==nullptr) return;

        if(root->left){
            dfs(root->left);
        }

        arr.push_back(root->val);

        if(root->right){
            dfs(root->right);
        }

        return;
    }

    bool isValidBST(TreeNode* root) {
        dfs(root);

        for(int i =1;i<arr.size();i++){
            if(arr[i] <= arr[i-1]) return false;
        }        

        return true;

    }
};
