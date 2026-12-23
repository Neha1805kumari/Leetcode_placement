class Solution {
public:
    string frequencySort(string s) {
        //sabse pahle jo pata hai ... make an unordered_map 
        map < char,int > freq;
        for (int i =0; i <s.size();i++){
           freq[s[i]]++;
        }
        //bcz we can sort the key but not the value, we have to store it in pair of vector 
        vector<pair<char, int >>vec;
        for (auto it :freq){
            vec.push_back({it.first, it.second});
        }
        //custom sorting using lambda function 
        //    starting     ending             lambda function with 2 pairs as an parameters 
        sort(vec.begin(), vec.end(),[](pair <char,int> a , pair <char ,int> b){return a.second >
        b.second; });
        // we would traverse it and store the vec[i].first until we reach frequency i.e vec[i]second
        string r;
        for (int i =0; i<vec.size(); i++){ 
            for (int j=1;j<=vec[i].second;j++){
                r.push_back(vec[i].first);    
            }
        }
        return r ;
    }
};