class Solution {
public:
    int maxProfit(vector<int>& prices) 
    {

        int totalProfit = 0;
        for (int i = 1; i < prices.size(); i++) 
        {
            if (prices[i] > prices[i - 1]) 
            {
                totalProfit += prices[i] - prices[i - 1];
            }
        }
        // int low=prices[0],totalProfit=0;
        // for(int i=1;i<prices.size();i++)
        // {
        //     if(prices[i]>prices[i-1])
        //     {
        //         int diff=prices[i]-low;
        //         totalProfit=totalProfit+diff;
        //         low=prices[i];
        //     }

        //     else
        //     {
        //         low=prices[i];
        //     }
        // }

        return totalProfit;
        
    }
};