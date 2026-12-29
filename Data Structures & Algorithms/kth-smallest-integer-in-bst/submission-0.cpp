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
    int kthSmallest(TreeNode* root, int k) {
        stack<TreeNode*> stk;
        TreeNode* curr = root;
        int res {0};

        while(curr || !stk.empty()){
            if(curr){
                stk.push(curr);
                curr = curr->left;
            }else{
                curr = stk.top();
                stk.pop();
                k--;
                if(k==0){
                    res = curr->val;
                    return res;
                }
                curr = curr->right;
            }
        }

        return res;
    }
};

/*
* What is known:
* Given tree is a BST so for any node in the tree its left subtree will consist of values less than it and its right subtree will consist of values greater.
* n is in the range of [1,10'000].
* k is in the range of [1,n].
* Node value is in the range of [0,10'000] so no negative values.
* An iterative DFS approach would traverse the tree in-order and decrement k every time a node is popped from the stack.
* When k == 0 then return the top of the stack.
*
* Approach: Iterative DFS In-Order Traversal
* Initialize a pointer curr that will be used for traversing through the tree.
* Initialize a stack<TreeNode*> stk that stores the nodes during traversal.
* Loop while curr is not null OR stack is nonempty:
*   If curr is nonnull: then push it on the stack and set curr = curr->left.
*   Else: 
*       set curr to the node at the top of the stack, 
*       pop from the stack, 
*       decrement k,
*       check if k == 0: if so return stk.top()
*       set curr = curr->right.
* Return 0 if the loop concludes.  
*/
