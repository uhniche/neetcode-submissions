class Solution {
public:
    int singleNumber(vector<int>& nums) {
        std::unordered_map<int,int> map;

        for(int i=0;i<nums.size();i++){
            map[nums[i]]++;
        }

        for(const auto&[num,count] : map){
            if(count ==1){
                return num;
            }
        }
    }
};
