class Solution {
public:
    vector<int> closestPrimes(int left, int right) {
        vector<bool> prime(right+1,true);
        prime[0]=false;
        prime[1]=false;
        for(int i=2; i*i<=right; i++){
            if(prime[i]){
                for(int j=i*i; j<=right; j+=i){
                    prime[j]=false;
                }
            }
        }
        vector<int> primes;
        for(int i=left; i<=right; i++){
            if(prime[i])    
                primes.push_back(i);
        }
        if(primes.size()<=1)
            return {-1,-1};
        vector<int> ans={-1,-1};
        int mindiff=INT_MAX;
        for(int i=0; i<primes.size()-1; i++){
            if(primes[i+1]-primes[i]<mindiff){
                ans[0]=primes[i];
                ans[1]=primes[i+1];
                mindiff=primes[i+1]-primes[i];
            }
        }
        return ans;
    }
};