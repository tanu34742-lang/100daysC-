int n=5;
    int nums[]={5,4,-1,7,8}
     {
        int maxsum=INT_MIN;
        for(int st=0;st<n;st++){
            int currSum=0;
            for(int end=st;end<n;end++){
                currSum+=nums[end];
                maxsum=max(currSum,maxsum);
                
            }
            

        }
        cout<<maxsum;
        return 0;
    }
};
