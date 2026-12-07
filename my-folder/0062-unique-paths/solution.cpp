class Solution {
public:
    int uniquePaths(int m, int n) {
            //mathatically a combination problem 
            
            //  (row-1) (cols -1)moves for (m +n -2) times ( two options)
            long long result = 1; //start of factorial 

            for(int i = 1; i < min(m,n); i++) {
                result = (result * (m + n - 1- i))/i;
            }

            return (int)result;
    }
};
