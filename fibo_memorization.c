#include<stdio.h>

#define MAX 100
int arr[MAX];
int fib(int n) {
    if (n <= 1)
        return n;
    if (arr[n] != -1)
        return arr[n];
    arr[n] = fib(n - 1) + fib(n - 2);
    return arr[n];
}
int main(){
    int n, i;
    printf("Enter the value of n: ");
    scanf("%d", &n);
    for (i = 0; i < MAX; i++)
        arr[i] = -1;
    printf("Fibonacci of %d is %d\n", n, fib(n));
    return 0;
}