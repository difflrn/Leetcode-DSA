class Solution {
public:
    vector<string> findRelativeRanks(vector<int>& score) {
        // crear=te a priority queue to store scroe and indexes
        priority_queue<pair<int, int>> pq ;
        //                  score, index 
         
        int n  =  score.size() ;

        // store all the score with it`s index
        for ( int i = 0 ; i < score.size() ; i++ ){
            pq.push({score[i] , i }) ;
        }

        //craete a vector of string to store the ans 
        vector<string> ans(n) ;
        
        //a variable that will track the rank 
        int  rank = 1 ;

        //popping tha top element and assigning the rank accordingly
        while (!pq.empty() ){
            auto i = pq.top() ;

            if( rank ==1 ){
                ans[i.second] = "Gold Medal" ;
            }
            else if ( rank ==2 ){
                ans[i.second] = "Silver Medal" ;
            }
            else if ( rank == 3){
                ans[i.second] = "Bronze Medal" ;
            }
            else{
                ans[i.second] = to_string(rank) ;
            }
           
            rank++ ;
            pq.pop() ;
        }
        
        return ans ;
    }
};