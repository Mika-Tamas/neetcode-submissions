class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int r = 1;
        int i = digits.size()-1;
        while (r && i >= 0) {
            digits[i] += r;
            if (digits[i] > 9) {
                digits[i] = 0;
                r = 1;
            } else {
                r = 0;
            }
            i--;
        }
        if (r == 1 && i < 0) {
            digits.insert(digits.begin(), 1);
            }
        return digits;
    }
};
