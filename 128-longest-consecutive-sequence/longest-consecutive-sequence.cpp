class Solution {
public:
    int longestConsecutive(vector<int>& nums) 
    {
        int n = nums.size();

        if (n == 0)
            return 0;
        int longest = 1;

        //Why unordered_set?
        // Stores unique elements (automatically removes duplicates).
        unordered_set<int> st;

        for (int i = 0; i < n; i++) 
        {
            st.insert(nums[i]);
        }

        for (auto& it : st) 
        {
            if (st.find(it - 1) == st.end()) //Find the starting point of each sequence.
            {
                int count = 1;
                int x = it;

                while (st.find(x + 1) != st.end()) //Count consecutive elements.
                {
                    x = x + 1;
                    count+=1;
                }
                longest = max(longest, count);
            }
        }
        return longest;
    }
};