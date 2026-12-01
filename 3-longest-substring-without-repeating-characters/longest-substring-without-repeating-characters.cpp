class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n=s.size();

       vector<int>mp(256,-1);

        int l=0;
        int r=0;
        int maxlen=0;
        while(r<n){
            if(mp[s[r]] != -1)
            {  //check whether IT IS present in hash table or not

                if(mp[s[r]] >= l)
                {
                    l=mp[s[r]]+1;  //if repeating character mila tho "l" ko shift karo
                }
            }
            int len=r-l+1;
            maxlen=max(len,maxlen);
            mp[s[r]]=r;
            r++;
        }
        return maxlen;
        
    }
};