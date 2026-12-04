class Solution {
public:
    int climbStairs(int n) {
        int path_prev = 2;
        int path_prev_two = 1;

        if(n==1){
            return path_prev_two;
        }else if(n==2){
            return path_prev;
        }

        for(int i = 3; i<=n; i++){
            int swap = path_prev;
            path_prev = path_prev + path_prev_two ;
            path_prev_two = swap;
        }

        return path_prev;
    }
};
