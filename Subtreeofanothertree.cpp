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
    TreeNode* adjust(TreeNode* root ,TreeNode* subRoot){
        if(!root || !subRoot) return nullptr;
        if(root->val == subRoot->val) return root;
        return adjust(root->left , subRoot);
        return adjust(root->right , subRoot);
        
    }

    bool checkidentical(TreeNode* temp , TreeNode* subRoot){
        if(!temp && !subRoot) return true ;
        if(!temp || !subRoot) return false;
        if(temp->val != subRoot->val) return false;
        return checkidentical(temp->left , subRoot->left) && checkidentical(temp->right , subRoot->right);
        
    }
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        if(!root) return false;
        if(checkidentical(root , subRoot))return true;
       return isSubtree(root->left , subRoot) || isSubtree(root->right , subRoot);
    }
};
