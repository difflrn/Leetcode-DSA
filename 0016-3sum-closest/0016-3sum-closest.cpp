class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        int n  = nums.size() ;

        // a large number to compare current closestSum
        int closestSum = 100000 ;
        
        // sorting nums to use tow pointer aaproach
        sort( nums.begin() ,  nums.end() ) ;
        
        // calculating sum 
        for ( int i = 0 ; i <= n-3 ; i++ ){
            int a = i + 1 ;
            int b = n - 1  ;

            while( a < b ) {
                int sum =  nums[i] + nums[a] + nums[b] ;
                
                // comapring if the current distance is less than the distsnce till we calculated 
                if( abs(target - sum ) < abs( target - closestSum )) {
                       closestSum = sum ;
                }
                
                // two pointer method to move pointers 
                if( sum< target ){
                    a++ ;
                }
                else{
                    b--;
                }
            }
        }
        // return smallest ditance 
       return  closestSum ; 
    }
};