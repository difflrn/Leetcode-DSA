class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
         unordered_map< int , int > mp ;
        // nums -> index 
        for ( int i = 0 ; i < nums.size() ; i++ ){
            mp[nums[i]]= i ;
        }

        for ( auto &vec : operations ){
            int num = vec[0] ; // operations vector me dekhenge kaun sa nums element change krna hai  
            int index = mp[num] ; // jo v operation vector me mila usko map me dekhenge and uska index utha lenge 
            nums[index] = vec[1] ; // ab nums me jake jo value dalni hai vo dal denge 
            mp[vec[1]] = index ;
         }

         return nums ;
    }
};