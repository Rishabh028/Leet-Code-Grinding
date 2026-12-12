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
    int sumOfLeftLeaves(TreeNode* root) {
        
        int sum=0;

        if(root==NULL){
            return 0;
        }
        queue<TreeNode*> q;
        q.push(root);

        while(!q.empty()){
            int len= q.size();
            vector<int> sub;
            for(int i=0;i<len;i++){
                TreeNode *n = q.front();
                q.pop();
                
                if(n->left){
                    q.push(n->left);
                if(n->left->left == NULL && n->left->right==NULL){
                    sum+=n->left->val;
                }
                }
                if(n->right){
                    q.push(n->right);

                }
            }
        }       
        return sum;
    }
};