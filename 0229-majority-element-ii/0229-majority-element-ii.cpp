class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        unordered_map< int , int > m ;
                int n = nums.size() ;

        // store all unique elemnts in map with their frequency 
        for ( int i = 0 ; i < n ; i++ ){
            m[nums[i]]++ ;
            
        }

        // check elements which has frequency more than n / 3 

        vector<int> ans ;

        for ( auto i :  m ){
            if ( (i.second > n /3) ){
                ans.push_back(i.first) ;
                
            }
        }
        return ans ;
    }
};