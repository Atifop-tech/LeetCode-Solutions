class Solution {
public:
    string ans = "";
    string path = "";

    void dfs(TreeNode* node) {
        if (!node) return;

        path.push_back(char(node->val + 'a'));

        if (!node->left && !node->right) {
            string candidate = path;
            reverse(candidate.begin(), candidate.end());
            if (ans.empty() || candidate < ans) {
                ans = candidate;
            }
        } else {
            dfs(node->left);
            dfs(node->right);
        }

        path.pop_back();
    }

    string smallestFromLeaf(TreeNode* root) {
        dfs(root);
        return ans;
    }
};