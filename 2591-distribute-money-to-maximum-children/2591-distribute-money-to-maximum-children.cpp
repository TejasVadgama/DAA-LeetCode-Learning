class Solution {
public:
    int distMoney(int money, int children) {
        if(money < children)
            return -1;

        money = money - children;

        int ans = money / 7;

        if(ans > children)
            ans = children;

        money = money - ans * 7;
        children = children - ans;

        if(children == 0 && money > 0)
            ans--;

        if(children == 1 && money == 3)
            ans--;

        return ans;
    }
};