class Solution {
public:
    bool isPalindrome(string s) {
          int i =0; 
          int j = s.size()-1;
          while (i<j){
            while( i<j &&!isalnum(s[i])) i++;
            while(i<j && !isalnum(s[j])) j--;
            if(s[i]>='A' && s[i]<='Z') s[i]=tolower(s[i]);
            if(s[j]>='A' && s[j]<='Z') s[j]=tolower(s[j]);
            if (s[i]!=s[j]) return false;
            else {
                i++; j--;}
        }
        return true;
    }

        //My approach  (old)
        // string c;
        // for (int i = 0; i < s.size(); i++) {
        //     if (s[i] >= 'A' && s[i] <= 'Z') {
        //         s[i] = tolower(s[i]);
        //     }
        //     if (isalnum(s[i])) {
        //         c.push_back(s[i]);
        //     }
        // }
        // // string r = c;
        // // reverse(r.begin(), r.end());
        // // return c==r;

        // bool check = true;
        // int i = 0;
        // int j = c.size() - 1;
        // while (i < j) {
        //     if (c[i] != c[j]) {
        //         check = false;
        //         break;
        //     }
        //     i++;
        //     j--;
        // }
        // return check;
    //}
};