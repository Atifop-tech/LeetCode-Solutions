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
    TreeNode* solve(vector<int>& nums, int st, int ed){
        if(st > ed) return nullptr;

        int mid = st + (ed - st) / 2;

            TreeNode* root = new TreeNode(nums[mid]);
            root->left = solve(nums, st, mid - 1);
            root->right = solve(nums, mid + 1, ed);

            return root;
    }

    TreeNode* sortedArrayToBST(vector<int>& nums) {
        int n = nums.size();
        int st = 0, ed = n-1;

        return solve(nums, st, ed);
    }
};