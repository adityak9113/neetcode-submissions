class Solution {
public:
    bool isValidPalindrome(string& s,int st,int e)
    {
        while(st<=e)
        {
            if(s[st]!=s[e])
            {
                return false;
            }
            st++;
            e--;
        }
        
        return true;
    }
    bool validPalindrome(string s) 
    {

      int start=0,end=s.length()-1;

      while(start<=end)
      {
        if(s[start]==s[end])
        {
            start++;
            end--;
        }

        else
        {
            return isValidPalindrome(s,start+1,end) || isValidPalindrome(s,start,end-1);
        }
      }

        return true;
    }
};