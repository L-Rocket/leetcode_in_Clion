#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

size_t maxSeq(int* array, size_t n){
    if(n == 0) return 0;
    size_t max = 1, len = 1;
    for(size_t i = 1; i < n; i++){
        if(array[i] >= array[i-1]) len++;
        else len = 1;
        if(len > max) max = len;
    }
    return max;
}
