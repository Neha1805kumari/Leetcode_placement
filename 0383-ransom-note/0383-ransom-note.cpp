class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        int f[26]={0};
        int F[26]={0};
        for (int i =0; i<magazine.size();i++){  F[magazine[i]-'a']++;}
        for (int i =0; i<ransomNote.size();i++){f[ransomNote[i]-'a']++;}

        for (int i =0; i<26;i++){
            if(f[i]>F[i]){
                return false ;
            }
            
        }
        return true;

    }
};