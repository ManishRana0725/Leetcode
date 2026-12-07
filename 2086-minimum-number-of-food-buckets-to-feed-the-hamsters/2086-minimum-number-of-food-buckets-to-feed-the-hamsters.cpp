class Solution {
public:
    int minimumBuckets(string hamsters) {
        
        int n = hamsters.size();
        int count = 0;
        for(int i=0 ; i<n ;i++){

            if(hamsters[i] == 'H'){
                if(i-1 >= 0  && hamsters[i-1] == 'F'){
                    continue;
                }else if( i+1 <= n-1 && hamsters[i+1] == '.'){
                    hamsters[i+1] = 'F';
                    count++;
                }else if(i-1 >= 0 && hamsters[i-1] == '.'){
                    hamsters[i-1] = 'F';
                    count++;
                }else{
                    return -1;
                }
            }
        }
        return count;
    }
};