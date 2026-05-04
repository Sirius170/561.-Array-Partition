#include "ArrayPartition.h"

int main(){
    //int nums[4] = {1,4,3,2};
    int nums[6] = {6,2,6,5,1,2};
    
    // 呼叫函式並接收 int 結果
    int res = arrayPairSum(nums, 6);

    printf("Result: %d", res);

    return 0;
}

//修正完成115.03.10