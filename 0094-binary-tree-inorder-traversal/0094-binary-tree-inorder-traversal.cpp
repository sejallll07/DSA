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
    void fillarr(TreeNode* root , vector<int>& ans){
        if(root==nullptr) return;

        fillarr(root->left , ans);
        ans.push_back(root->val);
        fillarr(root->right , ans);
        

    }
    vector<int> inorderTraversal(TreeNode* root) {
        if(root==nullptr)return{};
        vector<int>ans;

        fillarr(root , ans);
        return ans;

    }
};