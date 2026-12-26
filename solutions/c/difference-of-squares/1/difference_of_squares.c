#include "difference_of_squares.h"
unsigned int sum_of_squares(unsigned int number){
    unsigned int sum = 0;
    for (unsigned int i = 1; i<number+1;i++){
        sum += i * i;
    }
    return sum;
} 


unsigned int square_of_sum(unsigned int number){
    unsigned int sum = 0;
    for (unsigned int i= 1;i<number+1;i++){
        sum += i;
    }
    unsigned int sq_sum = sum*sum;
    return sq_sum;
}

unsigned int difference_of_squares(unsigned int number){
    unsigned int diff =0;
    diff = square_of_sum(number) - sum_of_squares(number);
    return diff;
}