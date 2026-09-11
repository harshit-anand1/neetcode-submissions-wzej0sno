class Solution {
   public:
    string minWindow(string s, string t) {
        unordered_map<char, int> mp;
        int sl = s.length();
        int tl = t.length();
        int i = 0;
        int j = 0;
        int len = INT_MAX;
        int leftMin = 0;
              if(sl<tl) return "";

        for (auto it : t) {
            mp[it]++;
        }
        int count = mp.size();

        while (j < sl) {
            if (mp.find(s[j]) != mp.end()) {
                mp[s[j]]--;
                if (mp[s[j]] == 0) count--;
            }

           
            while (count == 0) {
                
                    if (len > j - i + 1) {
                        len = j - i + 1;
                        leftMin = i;
                      
                    }
                
                
                if (mp.find(s[i]) != mp.end()) {
                    mp[s[i]]++;
                    if (mp[s[i]] == 1) count++;
                }
                    i++;
            }
            j++;
        }
        return len==INT_MAX?"":s.substr(leftMin,len);
    }
};
