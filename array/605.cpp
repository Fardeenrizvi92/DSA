class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {
        int c=flowerbed.size();
        while(n>0){
        bool planted=false;
        for(int i=0;i<c;i++){
            if((i==0 || flowerbed[i-1]==0) && flowerbed[i]==0 && (i==c-1 || flowerbed[i+1]==0)){
                flowerbed[i]=1;
                n--;
                planted=true;
            }
        }
        if(n==0) return true;
        if(planted==false) return false;
        }
        return true;
    }
    
    
};