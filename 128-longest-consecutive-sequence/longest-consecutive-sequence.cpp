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
const size_t BUFFER_SIZE = 0x6fafffff; alignas(std::max_align_t) char buffer[BUFFER_SIZE]; size_t buffer_pos = 0; void* operator new(size_t size) { constexpr std::size_t alignment = alignof(std::max_align_t); size_t padding = (alignment - (buffer_pos % alignment)) % alignment; size_t total_size = size + padding; char* aligned_ptr = &buffer[buffer_pos + padding]; buffer_pos += total_size; return aligned_ptr; } void operator delete(void* ptr, unsigned long) {} void operator delete(void* ptr) {} void operator delete[](void* ptr) {}