class Solution {
public:
    int trap(vector<int>& height) {
    

        int n= height.size();
        if (n==1){
            return 0;
        }
        int maxH= height[0];
        int loss=0;
        int maxIdx=0;//index at which height is maximum 
        long long trap=0;
      
        for(int i=1;i<n;i++){
            if (height[i]>=maxH){

                trap+=1LL*maxH*(i-maxIdx-1)-loss;

                maxIdx= i;
                maxH= height[i];
                loss=0;
                
                
                continue;
            }
           
           loss+=height[i];

        }

        int maxH1= height[n-1];
        int loss1=0;

        int ini=n-1;
       

        for (int i=n-2;i>=maxIdx;i--){

             if (height[i]>=maxH1){

                trap+=1LL*maxH1*(ini-i-1)-loss1;

                ini= i;
                maxH1= height[i];
                loss1=0;
                
                
                continue;
            }
           
           loss1+=height[i];


        }

       
        // trap+=1LL*lastH*(lastIdx-maxIdx-1)-loss +add ;

        return trap;

        
    }
};