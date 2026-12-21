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
    bool isSameTree(TreeNode* p, TreeNode* q) {
            if((!p && q) || (p && !q)){
                return false;
            }else if(!p && !q){
                return true;
            }
            bool res = true;

            if(p->val != q->val){
                return false;
            }

            if(isSameTree(p->left, q->left) == false || isSameTree(p->right, q->right) == false){
                res = false;
            }        

            return res;
        }
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        if(!root){return false;}
        if(isSameTree(root,subRoot) == true || isSubtree(root->left,subRoot) == true || isSubtree(root->right,subRoot) == true){
            return true;
        }
        return false; // no node in the tree equal to subRoot
    }
};

/*
* What is known:
* The number of nodes in the tree is in the range of [1,2000].
* The number of nodes in the subtree is in the range of [1,1000].
* The value for any node in either tree is in the range of [-10^4,10^4].
* There is only a valid subtree when subRoot and all its children are exactly located in the tree made by root.
* Meaning that if there are additional children in the subtree starting at subRoot not present in the tree formed by subRoot then there is not a valid subtree at that node.
* Approach: 
* In order to find a valid subtree we first need to find a node in the original tree equal to subRoot.
* Assume the function isSubtree(root, subRoot) returns true if there exists a subtree in the tree identical to the tree formed by subRoot.
* Check if root->val == subRoot->val: if so use isSubtree(root->left, subRoot->left) to check the left children 
*   and isSubtree(root->right, subRoot->right) to check the right children. If both are true return true else return false.
* Else use a helper dfs function that takes in the value of subRoot and recurses down root until it finds a matching node.
* Return false (no node->val == subRoot->val) was found in the tree made at root.
*/