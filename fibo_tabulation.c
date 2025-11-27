#include<stdio.h>
#include<stdlib.h>
#define MAX 100
int fib(int n) {
    int *arr = (int *)malloc((n + 1) * sizeof(int));
    arr[0] = 0;
    if (n > 0)
        arr[1] = 1;
    for (int i = 2; i <= n; i++) {
        arr[i] = arr[i - 1] + arr[i - 2];
    }
    int result = arr[n];    

    free(arr);
    return result;
}   

int main(){

    
}
