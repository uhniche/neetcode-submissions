class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int i = digits.size()-1;

        while(i>-1){
            digits[i]++;

            if(digits[i] >=10){
                digits[i] = 0;
                i--;
            }else{
                return digits;
            }
        }
        digits.insert(digits.begin(), 1);
        return digits;
    }
};
