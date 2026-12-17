class NumArray {
public:
    vector<int> tree;
    int n;

    NumArray(vector<int>& nums) {
        n = nums.size();
        tree.resize(4 * n);
        build(nums, 1, 0, n - 1);
    }

    void build(vector<int>& nums, int node, int left, int right) {
        if (left == right) {
            tree[node] = nums[left];
            return;
        }

        int mid = (left + right) / 2;

        build(nums, node * 2, left, mid);
        build(nums, node * 2 + 1, mid + 1, right);

        tree[node] = tree[node * 2] + tree[node * 2 + 1];
    }

    void updateTree(int node, int left, int right, int index, int val) {
        if (left == right) {
            tree[node] = val;
            return;
        }

        int mid = (left + right) / 2;

        if (index <= mid)
            updateTree(node * 2, left, mid, index, val);
        else
            updateTree(node * 2 + 1, mid + 1, right, index, val);

        tree[node] = tree[node * 2] + tree[node * 2 + 1];
    }

    int query(int node, int left, int right, int ql, int qr) {
        if (ql <= left && right <= qr)
            return tree[node];

        if (right < ql || left > qr)
            return 0;

        int mid = (left + right) / 2;

        return query(node * 2, left, mid, ql, qr) +
               query(node * 2 + 1, mid + 1, right, ql, qr);
    }

    void update(int index, int val) {
        updateTree(1, 0, n - 1, index, val);
    }

    int sumRange(int left, int right) {
        return query(1, 0, n - 1, left, right);
    }
};