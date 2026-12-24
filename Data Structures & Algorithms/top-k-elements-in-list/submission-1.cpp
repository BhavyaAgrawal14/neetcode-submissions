class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int>m;
        vector<int>ans;

        for(int i = 0; i < nums.size(); i++)
        {
            m[nums[i]]++;
        }

        priority_queue<pair<int, int>, vector<pair<int,int>>, greater<pair<int, int>>> h;

        for(const auto& i : m)
        {
            h.push({i.second, i.first});

            if(h.size() > k)
            {
                h.pop();
            }
        }

        for(int i = 0; i < k; i++)
        {
            ans.push_back(h.top().second);
            h.pop();
        }

        return ans;
    }
};
