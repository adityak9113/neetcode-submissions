class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int el1 = 0, el2 = 0;
        int count1 = 0, count2 = 0;
        int n = nums.size();

        // Pass 1: Find up to 2 potential candidates
        for (int num : nums) {
            if (count1 == 0 && num != el2) {
                el1 = num;
                count1 = 1;
            } else if (count2 == 0 && num != el1) {
                el2 = num;
                count2 = 1;
            } else if (num == el1) {
                count1++;
            } else if (num == el2) {
                count2++;
            } else {
                count1--;
                count2--;
            }
        }

        // Pass 2: Verify actual frequencies (use else if to prevent double-counting)
        count1 = 0;
        count2 = 0;
        for (int num : nums) {
            if (num == el1) {
                count1++;
            } else if (num == el2) {
                count2++;
            }
        }

        vector<int> result;
        if (count1 > n / 3) result.push_back(el1);
        if (count2 > n / 3) result.push_back(el2);
        return result;
    }
};