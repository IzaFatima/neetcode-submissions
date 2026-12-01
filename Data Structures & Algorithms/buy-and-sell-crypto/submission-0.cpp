class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int l=0,r=1;
        int sum=0,maxx=0;
        while(r<prices.size()){
            if(prices[l]<prices[r]){
                sum=prices[r]-prices[l];
                maxx=max(maxx,sum);
                r++;
            }else{
                l=r;
                r++;
            }
        }
        return maxx;
    }
};
