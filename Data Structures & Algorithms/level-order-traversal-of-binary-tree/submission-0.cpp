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
    vector<vector<int>> levelOrder(TreeNode* root) {
        if(!root){return {};}

        vector<vector<int>> res;
        queue<TreeNode*> q;
        q.push(root);
        int level = 0;

        while(!q.empty()){
            int size = q.size();
            vector<int> nodes;

            for(int i = 0; i < size; i++){
                TreeNode* cur = q.front();
                q.pop();
                nodes.push_back(cur->val);

                if(cur->left){
                    q.push(cur->left);
                }
                if(cur->right){
                    q.push(cur->right);
                }
            }
            res.push_back(nodes);
            level++;
            
        }
        return res;
        
    }
};

/*
* What is known:
* Goal is to create a two dimensional vector where every inner vector is a list of all the values at that level.
* Level corresponds to the index of the 2d vector so vec[0] = [root->val], vec[1] = [left->val,right->val] etc.
* A perfectly balanced binary tree has n = 2^(l - 1) where l is the number of levels and n is the number of nodes.
* However the given tree is not guarenteed to be balanced.
* n is in the range of [0,2000] meaning that there is a possibility of an empty tree.
* node value is in the range of [-1000,1000] so an int vector can store them without overflow concerns.
* BFS would traverse level by level and push all of the node values into the corresponding vector.
*
* Approach: Iterative Inorder Traversal
* Check if root is null: if so return an empty vector.
* Initialize a 2D vector of ints named res.
* Initialize a TreeNode* cur = root.
* Initialize a counter l = 0;
* Loop while cur != nullptr:
*   First push back cur then  
*/