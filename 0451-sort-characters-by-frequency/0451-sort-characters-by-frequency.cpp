class Solution {
public:
    string frequencySort(string s) {
        map < char,int > freq;
        vector<pair<char, int >>vec;
        string r;
        for (int i =0; i <s.size();i++){
           freq[s[i]]++;
        }
        for (auto it :freq){
            vec.push_back({it.first, it.second});
        }
        sort(vec.begin(), vec.end(),[](pair <char,int> a , pair <char ,int> b){return a.second >
        b.second; });
        
        for (int i =0; i<vec.size(); i++){
            
            for (int j=1;j<=vec[i].second;j++){
                r.push_back(vec[i].first);
                
            }
        }
        return r ;
    }
};