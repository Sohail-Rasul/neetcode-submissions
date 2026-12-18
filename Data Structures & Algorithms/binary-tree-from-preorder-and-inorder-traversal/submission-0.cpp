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
    int preIdx = 0;
    unordered_map<int,int> inorderMap;
    TreeNode* dfs(vector<int>& preorder, int l, int r){
        if(l>r) return nullptr;

        // take current node from preorder,create that node for new tree, find that node in inorder, then left to that is left subtree and that to r is right subtree (recursion)
        int val = preorder[preIdx];
        preIdx++;

        TreeNode* root = new TreeNode(val);
        int rootIdx = inorderMap[val];

        root->left = dfs(preorder, l, rootIdx-1);
        root->right = dfs(preorder,rootIdx+1,r);

        return root;
        
    }

    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        for(int i = 0;i<inorder.size();i++){
            inorderMap[inorder[i]] = i;
        }

        TreeNode* root = dfs(preorder,0,inorder.size()-1);

        return root;

    }
};
