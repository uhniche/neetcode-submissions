class Solution {
public:
    int hammingWeight(uint32_t n) {
        uint32_t compare = 1;
        int counter = 0;

        for(int i = 0; i<32; i++){
            if((n&compare) !=0){
                counter++;
            }

            compare <<= 1;
        }
        return counter;
    }
};
