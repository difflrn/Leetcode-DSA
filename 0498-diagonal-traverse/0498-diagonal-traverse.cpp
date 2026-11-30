class Solution {
public:
    vector<int> findDiagonalOrder(vector<vector<int>>& mat) {
        int n = mat.size() ;
        int m = mat[0].size() ;

        map<int, vector<int>> mp ; // i+j -> {x,y,z...}

        vector<int> ans ;

        // Fill the  map using i+j 
        for ( int i = 0 ; i < n ; i++ ){
            for( int j = 0 ; j < m ; j++ ){
                mp[i+j].push_back(mat[i][j]) ;
            }
        }

        bool directionFlag =  true ;

        for ( auto &it : mp ){
            if(directionFlag){
                //  Alternate it.second ko reverse krenge 
                reverse(it.second.begin() , it.second.end() );
            }

            for( int &num : it.second ){
                ans.push_back(num) ;
            }

            directionFlag = !directionFlag ;

        }

        return ans ;  
    }
};