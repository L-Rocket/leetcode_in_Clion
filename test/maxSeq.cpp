#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>


bool isSeq(int * array, int start, int length){
    for(int i = start; i < length - 1; i++){
        if(array[i + 1] < array[i]){
            return false;
        }
    }
    return true;
}


size_t maxSeq(int * array, size_t n){
    size_t max = 0;
    if (n == 0){
        return 0;
    } else if (n == 1){
        return 1;
    }
    for (size_t i = 0; i < n - 1; i++){
        for (size_t j = i + 1; j < n; j++){
            if(isSeq(array, i, j)){
                if (max < j - i + 1){
                    max = j - i + 1;
                }
            }
        }
    }
    return max;
}
