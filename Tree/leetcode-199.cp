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
    vector<int> rightSideView(TreeNode* root) {
         
         if(!root) return {};

         vector<int> ans;

         queue<TreeNode* > q;
         q.push(root);

         while(!q.empty()){
            int n = q.size();

            TreeNode* rt = NULL;

            while(n--){
                rt = q.front();

                q.pop();
                if(rt->left) q.push(rt->left);

                if(rt->right) q.push(rt->right);
            }

             ans.push_back(rt->val);
         }

         return ans;
    }
};