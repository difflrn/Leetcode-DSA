class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        int n = nums.size() ;

        map<int, int> m ;
        
        // store frequency of all elements in map 
        for ( int i = 0 ; i < n ; i++ ){
            m[nums[i]]++ ;
           
        }

        // crete a vector to store the ans 
        vector<int> ans  ;

        // check frequency of elemnts from 1 to n 
        for ( int i = 1 ; i <= n ; i++ ){
            if( (m[i] == 0) ){
                ans.push_back(i) ;
            }
        }
        
     return ans ;
    }
};