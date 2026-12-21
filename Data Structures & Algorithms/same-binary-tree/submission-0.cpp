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
    /*int dfs(TreeNode* node){

        if(node->left){
            return dfs(node->left);
        }else if(node->right){
            return dfs(node->right);
        }else if(node != nullptr){
            return node->val;
        }else{
            return INT_MAX;
        }
        
    }*/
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
};

/*
* What is Known:
* Number of nodes in both trees is in the range of [0,100] so an empty p or q is possible.
* Both trees can have different numbers of nodes which would result in them being unequal.
* Node value for each node in either tree is in the range of [-100,100].
* Equivalence between binary trees means that the structure and the value of corresponding nodes are the same for both trees.
*
* Approach: DFS detecting first mismatch
* Declare a function dfs that recurses to the lowest child of the given tree and returns its value.
* In the function isSameTree():
* Check if (p && q are null): if so return true;
*   else if (p is null and q is not null) return false
*   else if (p is not null and q is null) return false.
* Declare a bool value res that is set to true by default.
* Check if DFS(p) != DFS(q): if so set res to false.
* return res.
*/
