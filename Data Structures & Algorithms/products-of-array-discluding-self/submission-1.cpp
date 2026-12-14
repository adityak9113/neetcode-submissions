class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) 
    {
        int n=nums.size();
        int prefix=1,suffix=1;
        vector<int>resultArray(n,1);

        
        for(int i=0;i<n;i++)
        {
            resultArray[i]=prefix;
            prefix=prefix*nums[i];
        }

        for(int i=n-1;i>=0;i--)
        {
            resultArray[i]=resultArray[i]*suffix;
            suffix=suffix*nums[i];
        }

        return resultArray;

        
    }
};
