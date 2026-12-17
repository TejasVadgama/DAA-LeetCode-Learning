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
    unordered_map<int, int> position;
    int preIndex = 0;

    TreeNode* build(vector<int>& preorder, int left, int right) {

        // No elements in this subtree
        if (left > right)
            return nullptr;

        // Current preorder element is the root
        int rootValue = preorder[preIndex++];
        TreeNode* root = new TreeNode(rootValue);

        // Find root position in inorder
        int mid = position[rootValue];

        // Build left subtree
        root->left = build(preorder, left, mid - 1);

        // Build right subtree
        root->right = build(preorder, mid + 1, right);

        return root;
    }

    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {

        // Store each value's position in inorder
        for (int i = 0; i < inorder.size(); i++) {
            position[inorder[i]] = i;
        }

        return build(preorder, 0, inorder.size() - 1);
    }
};