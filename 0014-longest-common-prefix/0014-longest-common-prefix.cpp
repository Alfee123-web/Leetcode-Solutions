class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        sort(strs.begin() , strs.end());
        string i = strs[0];
        string j = strs[strs.size()-1];
        int l = i.length();
        int k = j.length();
        int s =0;
        int e = 0;
    
        while(s < l && e < k){
           if(i[s] == j[e]){
              s++;
              e++;
           }else{
            break;
           }
        }
        return i.substr(0 , s);
    }
};