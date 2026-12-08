class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char,int> m1,m2 ;
        for(char ch : s){
            m1[ch]++;
        }
        for(char ch : t){
            m2[ch]++;
        }
        for(auto& it: m1){
            char ch = it.first ;
            int freq = it.second ;
            if(m2[ch]!=freq) return false ;
        }
        for(auto& it: m2){
            char ch = it.first ;
            int freq = it.second ;
            if(m1[ch]!=freq) return false ;
        }
        return true ;
    }
};
