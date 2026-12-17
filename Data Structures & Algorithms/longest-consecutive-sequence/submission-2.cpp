class Solution {
public:
    int longestConsecutive(vector<int>& nums) 
    {
        unordered_set<int>sortedSet;

        for(auto i:nums)
        {
            sortedSet.insert(i);
        }
        int longest=0;
        for(auto i:sortedSet)
        {
           
            if(sortedSet.count(i-1)==0)
            {
                 int num=i;
                 int current =1;
                while(sortedSet.count(num+1))
                {
                    current++;
                    num++;
                }

                longest=max(current,longest);
            }
        }

        return longest;
    }
};
