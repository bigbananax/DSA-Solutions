class Solution {
public:
    int minLights(vector<int>& lights) {
        int n= lights.size();
        vector<bool>res(n,false);
        if(lights[0]>0) res[0] = true;
        if(lights[n-1]>0) res[n-1] = true;
        int cap = lights[0];
        for(int i = 1; i< n; ++i){
            if(lights[i]!=0 && lights[i]+1>cap){
                cap = lights[i]+1;
            }
            if(cap!=0){
                res[i] = true;
            }
            cap = max(0,cap-1);


        }

        cap = lights[n-1];
        for(int i = n-2; i>=0; i--){
            if(lights[i]!=0 && lights[i]+1>cap){
                cap = lights[i]+1;
            }
            if(cap!=0){
                res[i] = true;
            }
            cap = max(cap-1,0);


        

        }
        int count = 0; 
        int i = 0; 
        while(i<n){
            if(res[i]==0){
                count++;
                i=i+3;
            }
            else i++;
        }
        return count;
        
        
    }
};