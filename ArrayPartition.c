

/*
解題流程->pseudo code
1.將 nums 陣列中的數字由小到大重新排列
2.設定一個變數 sum 為 0
3.從索引 i = 0 開始，每次跳兩格（i = i + 2），直到陣列結束
4.將目前的數字 nums[i] 加到 sum 中
5.回傳最終的 sum 結果
*/

#include "ArrayPartition.h"
// 函式的具體實作
int compare(const void *a, const void *b){
    return (*(int*)a - *(int*)b);//由小到大
}

int arrayPairSum(int* nums, int numsSize) {
    // 使用 qsort
    // 參數：陣列名, 數量, 每個 int 大小, 比較函式名
    qsort(nums, numsSize, sizeof(int), compare);
    
    int sum=0;
    for(int i=0; i<numsSize; i+=2){
        sum = sum + nums[i];
    }
    return sum;
}