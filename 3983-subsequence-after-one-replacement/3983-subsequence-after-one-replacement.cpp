class Solution {
public:

    bool canMakeSubsequence(string s, string t) {
        
        int n = s.size();
        int m = t.size();

        vector<int> left(n , 100001);
        int j = 0;
        for(int i=0 ; i<n ; i++){

            while(j < m && t[j] != s[i]){
                j++;
            }

            if(j == m)
                break;

            left[i] = j+1;
            j++;
        }

        vector<int> right(n , -1);
        j = m-1;
        for(int i=n-1 ; i>=0 ; i--){

            while(j >= 0 && t[j] != s[i]){
                j--;
            }

            if(j < 0)
                break;

            right[i] = j-1;
            j--;
        }

        for(int i=0 ; i<n ;i++){
            int lf = (i-1 >= 0 ) ? left[i-1] : 0;
            int rf = (i+1 < n) ? right[i+1] : m-1;

            if(lf <= rf){
                return true;
            }
        }

        return false;

    }
};