#include <stdio.h>

long long naiv_recursive_fibonacci(int n);
long long memoization_recursive_fibonacci(int n, long long *cache);
long long iterative_fibonacci(int n);

int main(void){
    return 0;
}

long long naiv_recursive_fibonacci(int n){
    if(n <= 0){
        return 0;
    }

    if(n == 1 || n == 2){
        return 1;
    }
    return naiv_recursive_fibonacci(n - 1) + naiv_recursive_fibonacci(n - 2);
}

long long memoization_recursive_fibonacci(int n, long long *cache){
    if(n <= 0){
        return 0;
    }

    if(n == 1){
        return 1;
    }

    if(cache[n] != 0){
        return cache[n];
    }

    cache[n] = memoization_recursive_fibonacci(n - 1, cache) + memoization_recursive_fibonacci(n - 2, cache);
    return cache[n];
}

long long iterative_fibonacci(int n){
    if(n <= 0){
        return 0;
    }

    long long previous = 0;
    long long current = 1;

    for(int i = 0; i < n; i++){
        long long next = previous + current;
        previous = current;
        current = next;
    }

    return previous;
}
