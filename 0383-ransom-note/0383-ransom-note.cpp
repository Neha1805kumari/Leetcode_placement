class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        int f[26]={0};
        int F[26]={0};
        for (int i =0; i<magazine.size();i++){  F[magazine[i]-'a']++;}
        for (int i =0; i<ransomNote.size();i++){f[ransomNote[i]-'a']++;}

        for (int i =0; i<26;i++){ // we r using 26 here ... not magazine.size() bcz in ransomenote we can have letter 'z' ....like in TC1 :  ransomeNote ="z" and magazine we have "ab".... we will only check a and b as bcz of magazine.size() but we have to check for z too i.e we will use whole 26
            //We will only return false when the needed frequency is greater than the available frequency. in TC 2 : we want 2 a but we have only one a so  return false 
            if(f[i]>F[i]){
                return false ;
            }
            
        }
        return true;

    }
};