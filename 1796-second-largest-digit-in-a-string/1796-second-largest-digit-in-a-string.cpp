class Solution {
public:
    int secondHighest(string s) {
        int n = s.length();
        set<int> st;
        for(int i=0;i<n;i++) {
            if(s[i]>=48 && s[i]<=57) {
                st.insert(s[i]-'0');
            }
        }
        
        if(st.size()<2) return -1;
        auto it = st.rbegin();
        it++;

        return *it;
    }
};