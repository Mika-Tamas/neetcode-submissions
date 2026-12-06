class Solution {
    set<int> seen;
public:
    bool isHappy(int n) {
        if (n == 1) return true;
        if (seen.find(n) != seen.end()) return false;
        seen.insert(n);
        int next = 0;
        while (n > 0) {
            int digit = n % 10;
            digit = digit * digit;
            next += digit;
            n /= 10;
        }
        return isHappy(next);
    }
};
