class Solution {
public:
    int climbStairs(int n) {
        int path = 2;
        int path_prev = 1;

        if(n==1){
            return path_prev;
        }else if(n==2){
            return path;
        }

        for(int i = 3; i<=n; i++){
            int old_path = path;
            path = path + path_prev ;
            path_prev = old_path;
        }

        return path;
    }
};
