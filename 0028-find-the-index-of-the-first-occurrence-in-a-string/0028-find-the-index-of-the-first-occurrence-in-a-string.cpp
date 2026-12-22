class Solution {
public:
    int strStr(string haystack, string needle) {
        int result =haystack.find(needle);
        if ( result != string::npos){
            //string::npos will tell that the substring wasn't found.
            return result;
        }else return -1;
    }

    //this is library approach .... next tim use brute force 
};