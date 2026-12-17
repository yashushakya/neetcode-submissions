class Solution {
public:
    bool isSubsequence(string s, string t) {
        if (s.empty()) return true;
        if(s.size()>t.size()) return false;
        
        int fst = 0;
        for(int i = 0;i<t.size();i++){
            if(s[fst]==t[i]){
                fst++;
                if(fst==s.size()) return true;
            }
        }

        return false;
    }
};