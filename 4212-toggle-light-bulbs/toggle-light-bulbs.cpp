class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>arr(101,false);
        vector<int>result;
        for(int &bulb:bulbs){
            arr[bulb]=!arr[bulb];
        }
        for(int i=0;i<=100;i++){
            if(arr[i]) result.push_back(i);
        }
        return result;
    }
};