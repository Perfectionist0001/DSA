class Solution {
public:
    int secondHighest(string s) {
        set<int> st;
        for (char c : s) {
            if (isdigit(c))
                st.insert(c - '0');
        }
        if (st.size() < 2)
            return -1;
        return *prev(st.end(), 2);
    }
};

