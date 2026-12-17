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
    unordered_map<int, int> pos;
    int index;

    TreeNode* build(vector<int>& postorder, int start, int end) {
        if (start > end)
            return nullptr;

        int value = postorder[index--];
        TreeNode* root = new TreeNode(value);

        int mid = pos[value];

        root->right = build(postorder, mid + 1, end);
        root->left = build(postorder, start, mid - 1);

        return root;
    }

    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        for (int i = 0; i < inorder.size(); i++)
            pos[inorder[i]] = i;

        index = postorder.size() - 1;

        return build(postorder, 0, inorder.size() - 1);
    }
};