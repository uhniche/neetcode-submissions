class Solution {
public:
    int singleNumber(vector<int>& nums) {
        std::unordered_map<int,int> map;

        for(auto& num : nums){
            map[num]++;
        }

        for(const auto&[num,count] : map){
            if(count ==1){
                return num;
            }
        }
    }
};
