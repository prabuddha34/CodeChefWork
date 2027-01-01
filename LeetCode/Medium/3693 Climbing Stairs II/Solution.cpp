class Solution {
public:
    int climbStairs(int n, vector<int>& costs) {
        int a=0,b=0,c=0;//take those vals first !
        for(int i=0;i<n;i++){
            int mx=min({a+9,b+4,c+1})+costs[i];
            a=b;
        }
    }
            b=c;
            c=mx;
        return c;
};
