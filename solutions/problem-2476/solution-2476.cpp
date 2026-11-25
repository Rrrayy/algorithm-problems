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
    vector<int>nums;

    void dfs(TreeNode* node){
        if(node==nullptr)
            return;
        dfs(node->left);
        nums.push_back(node->val);
        dfs(node->right);

    }
    vector<vector<int>> closestNodes(TreeNode* root, vector<int>& queries) {
        vector<vector<int>>res;
        dfs(root);
        int n=static_cast<int>(nums.size());
        for(auto q:queries){
            int i=ranges::lower_bound(nums,q)-nums.begin();
            int mx=i<n?nums[i]:-1;
            if(i==n||nums[i]!=q)
                i--;
            int mn=i>=0?nums[i]:-1;
            res.push_back({mn,mx});
        }
        return res;
    }
};