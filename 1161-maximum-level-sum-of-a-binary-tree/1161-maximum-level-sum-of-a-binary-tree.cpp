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
    int maxLevelSum(TreeNode* root) {
        vector<int> maxi;
        queue<TreeNode*> q;
        q.push(root);
        while(!q.empty()){
            int size= q.size();
            long long sumi=0;
            
            while(size--){
                TreeNode* curr= q.front();
                if(curr->left) q.push(curr->left);
                if(curr->right) q.push(curr->right);
                sumi+= curr->val;
                q.pop();
            }
            maxi.push_back(sumi);
        }
        int ans=0;
        for(int i=0;i<maxi.size(); i++){
            ans= maxi[i]>maxi[ans]? i: ans;
        }
        return ans+1;
    }
};