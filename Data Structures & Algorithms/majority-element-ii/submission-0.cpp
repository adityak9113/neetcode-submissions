class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) 
    {
        int el1 = 0, el2 = 0;
        int count1 = 0, count2 = 0;
        int n = nums.size();
 
        vector<int> result;
 
        for (int i = 0; i < n; i++) {
            if (nums[i] == el1) {
                count1++;
            }
 
            else if (nums[i] == el2) {
                count2++;
            }
 
            else if (count1 == 0) {
                el1 = nums[i];
                count1++;
            }
 
            else if (count2 == 0) {
                el2 = nums[i];
                count2++;
            }
 
            else {
                count1--;
                count2--;
            }
        }
 
        count1=0;count2=0;
        for (int i = 0; i < n; i++) 
        {
            if(nums[i]==el1)
            {
                count1++;
            }
 
            if(nums[i]==el2)
            {
                count2++;
            }
        }
 
        if (count1 > n / 3) {
                result.push_back(el1);
            }
 
            if (count2 > n / 3) {
                result.push_back(el2);
            }
        return result;

        
    }
};