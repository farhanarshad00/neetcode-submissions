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
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        TreeNode* res = nullptr;
        if(root->val > p->val && root->val > q->val){// Both p and q are in the left subtree
            res = lowestCommonAncestor(root->left,p,q);
        }else if(root->val < p->val && root->val < q->val){// Both p and q are in the right subtree
            res = lowestCommonAncestor(root->right,p,q);
        }else{
            res = root;
        }

        return res;
    }
};

/*
* What is known:
* Every node in the BST is unique meaning there are no duplicates.
* The LCA between p and q is defined as the lowest node in the tree such that p and q are descendants (children).
* The ancestor is allowed to be a descendant of itself meaning that if p is an ancestor of q then the LCA between them is p.
* n is in the range of [2,100] meaning that there will always be a root and at least one child.
* p will never equal q.
* p and q are guarenteed to exist in the BST.
* BST guarentees all left children are less than the parent and all right children are greater.
* In order to find the LCA between p and q we first need to reach p and q and walk up the tree stopping at the first common node.
* Since p and q are nodes in a binary tree we can determine which subtree they are in by comparing their value to root value.
* If they are both in the same subtree then that means one is an ancestor of the other therefore the LCA is either p or q.
* If they are in different subtrees then the LCA between them is the root node.
*
* Approach: DFS 
* Assume the function lowestCommonAncestor() returns the LCA between two nodes p and q.
* Check if p and q are in the same subtree: if not then return root;
*   Else if they are in the left subtree: make a recursive call to lowestCommonAncestor(root->left,p,q);
*   Else if they are in the right subtree: make a recursive call to lowestCommonAncestor(root->right,p,q);
* Since there is guarenteed to be a LCA return nullptr at the end even though it should never actually return.
*/