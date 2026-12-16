class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char , int >mp1;
        unordered_map<char , int >mp2;
        bool check = true;

        for (char x: s){
            mp1[x]++;
        }
        for (char y: t){
            mp2[y]++;
        }
        for ( char ch :s ){
            if (mp1[ch]!=mp2[ch]){
                check = false;
            }
        }
        if (s.size() != t.size()){
            return false;
        }

        if(check) return true;
         else return false;

    }
};