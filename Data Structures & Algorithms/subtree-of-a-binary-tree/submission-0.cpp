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
    bool isSame(TreeNode* node1, TreeNode* node2){
        if(node1 == nullptr && node2 == nullptr){
            return true;
        }

        if(node1 == nullptr || node2 == nullptr){
            return false;
        }
        if(node1->val != node2->val){
            return false;
        }

        bool right_check = isSame(node1->right, node2->right);
        bool left_check = isSame(node1->left, node2->left);

        //Return true if right and left check is true
        return (right_check && left_check);
    }
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        
        if(root == nullptr){
            return false;
        }

        if(subRoot == nullptr){
            return true;
        }

        if(isSame(root,subRoot)){
            return true;
        }

        bool right_check = isSubtree(root->right, subRoot);
        bool left_check = isSubtree(root->left, subRoot);

        //Return true if one of them is true.
        return (right_check || left_check);
    }
};
