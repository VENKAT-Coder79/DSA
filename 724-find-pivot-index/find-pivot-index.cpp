class Solution {
public:
    int pivotIndex(vector<int>& nums) 
    {
        int n = nums.size();

        int key = 0;
        int left_sum = 0;
        int right_sum = 0;
        while (key < n) 
        {
         int left_sum = 0;
        int right_sum = 0;
            for (int i = 0; i < key; i++) 
            {
                left_sum += nums[i];
            }
            for (int j = n - 1; j > key; j--) 
            {
                right_sum += nums[j];
            }
            if (left_sum == right_sum)
            {
                return key;
            }
            key++;
        }
        return -1;
    }
};