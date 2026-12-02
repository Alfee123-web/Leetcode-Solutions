class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int n = numbers.size();
        unordered_map<int , int>mp;
        const int offset = 1000;
    
        for(int i = 0; i< n ; i++){
            int comp = target - numbers[i];
            if( comp <= 1000 && comp >= -1000 &&mp.find(comp + offset) != mp.end()){
                return {mp[comp + offset] + 1 , i+1};//i based indexing 
            }
            mp[numbers[i]+ offset] =i ;
        }
        return {};
    }
};