class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int to_return = 0;

        for(auto& num : nums){
            to_return ^= num;
        }

        return to_return;

    }
};
