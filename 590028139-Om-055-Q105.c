#include <stdio.h>
#include <stdlib.h>

int majority_element(int nums[], int n){
    int count=0, candidate=0;
    for(int i=0;i<n;i++){
        if(count==0){ candidate = nums[i]; count=1; }
        else if(nums[i]==candidate) count++;
        else count--;
    }
    // verify
    int occ=0;
    for(int i=0;i<n;i++) if(nums[i]==candidate) occ++;
    if(occ > n/2) return candidate;
    return -1;
}