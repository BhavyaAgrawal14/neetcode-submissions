class Solution {
public:
    bool isAnagram(string s, string t) {

        if(s.size() != t.size())
        {
            return false;
        }

        unordered_map<char, int>st;

        for(int i = 0; i < s.size(); i++)
        {
            st[s[i]]++;
        }

        for(int i = 0; i < t.size(); i++)
        {
            st[t[i]]--;
        }

        for(auto& [ms, me]:st)
        {
            if(me != 0)
            {
                return false;
            }
        }

        return true;
        
    }
};
