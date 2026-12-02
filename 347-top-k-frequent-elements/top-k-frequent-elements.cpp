class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        // my logic - sorting plus hash table to store frequencies
        int n = nums.size();

        unordered_map<int, int> mp; // index se mile toh frequency table
        // {index , frequency}

        //1st frequncy table bna gayi
        for (int i = 0; i < n; i++) {
            int key = nums[i];

            mp[key]++;
        }

        // 2nd vector store karo jisme {frequnecy ,index} pair 
        vector<pair<int, int>> v;
        for (auto& x : mp) {
            v.push_back({x.second, x.first});
        }

        sort(v.begin(), v.end(), greater<pair<int, int>>());//descending order
        //3rd jo bhi higest frequency hogi vo upar hogi

        vector<int> ans;

        for (int i = 0; i < k; i++) { //k size tak ke highest frequency store kiya
            ans.push_back(v[i].second);
        }
        return ans;
    }
};