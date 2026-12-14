class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) 
    {
        int n=nums.size();
        vector<int>prefixArray(n,1);
        vector<int>suffixArray(n,1);
        vector<int>resultArray(n,1);

        
        for(int i=1;i<n;i++)
        {
            prefixArray[i]=prefixArray[i-1]*nums[i-1];
            suffixArray[n-i-1]=suffixArray[n-i]*nums[n-i];
        }

        for(int i=0;i<n;i++)
        {
            resultArray[i]=prefixArray[i]*suffixArray[i];
        }

        return resultArray;

        
    }
};
