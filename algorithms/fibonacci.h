#ifndef FIBONACCI_H
#define FIBONACCI_H

long long naiv_recursive_fibonacci(int n);

long long memoization_recursive_fibonacci(int n, long long *cache);

long long iterative_fibonacci(int n);

#endif
