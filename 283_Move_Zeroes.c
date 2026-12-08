void moveZeroes(int* nums, int numsSize) {
    int temp;
    for(int j=1;j<=numsSize;j++){
        for(int i=0;i<numsSize-1;i++){
            if(nums[i]==0){
                temp= nums[i];
                nums[i]=nums[i+1];
                nums[i+1]= temp;
            } 
        }
    }
