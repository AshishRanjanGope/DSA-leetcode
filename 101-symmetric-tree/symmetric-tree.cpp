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
    bool isSymmetric(TreeNode* root) {
        queue<TreeNode*> q;
        q.push(root->left);
        q.push(root->right);
        while (!q.empty()){
            TreeNode* u = q.front();
            q.pop();
            TreeNode* v = q.front();
            q.pop();

            if ( !u && !v) continue;
            if ( !u ||!v|| u->val!= v->val) return false;

            //pushing 
        q.push(u->left);
        q.push(v->right);
        q.push(u->right);
        q.push(v->left);

        }
        return true;
        
    }
};