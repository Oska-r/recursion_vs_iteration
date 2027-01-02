#include "collatz_sequence.h"

int recursive_collatz_sequence(long long number){
    if(number <= 1){
        return 0;
    }

    if(number % 2 == 0){
        return 1 + recursive_collatz_sequence(number / 2);
    } else{
        return 1 + recursive_collatz_sequence(3 * number + 1);
    }
}

int iterative_collatz_sequence(long long number){
    int steps = 0;
    while(number > 1){
        if(number % 2 == 0){
            number /= 2;
        } else{
            number = 3 * number + 1;
        }
        steps++;
    }
    return steps;
}