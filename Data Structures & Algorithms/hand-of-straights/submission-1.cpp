class Solution {
   public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        unordered_map<int, int> freq;

        for (int card : hand) {
            freq[card]++;
        }

        for (int card : hand) {
            if (!freq[card]) continue;
            int start = card;

            while (freq.count(start - 1) && freq[start - 1] > 0) {
                start--;
            }
            
            while (start <= card) {
                while (freq[start] > 0) {
                    for (int i = 0; i < groupSize; i++) {
                        if (freq[start + i] == 0) return false;
                        freq[start + i]--;
                    }
                }
                start++;
            }
        }
        return true;
    }
};
