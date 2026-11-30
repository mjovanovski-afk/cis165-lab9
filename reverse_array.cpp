#include <iostream>
#include <cstdlib>

int main()
{
    const int SIZE=9;
    const int MINVAL=1;
    const int MAXVAL=100;
    
    int numbers[SIZE];
    
    for (int i=0; i<SIZE; i++) {
        int range = MAXVAL-MINVAL +1;
        int rdmval = rand() % range + MINVAL;
        numbers[i] = rdmval;
    }
    std::cout<<"Original array: ";
    for (int i=0; i<SIZE; i++) {
        std::cout<<numbers[i];
        if (i < SIZE-1) {
            std::cout<<", ";
        }
    }
    std::cout<<"\n";
    
    int halfsize = SIZE / 2;
    for ( int i=0; i<halfsize; i++) {
        int rightidx = SIZE -1-i;
        int temp = numbers[i];
        numbers[i] = numbers[rightidx];
        numbers[rightidx] = temp;
    }
    std::cout<<"Reversed array: ";
    for(int i=0; i<SIZE; i++) {
        std::cout<<numbers[i];
        if(i < SIZE - 1){
            std::cout<<", ";
        }
    }
    std::cout<<"\n";
    return 0;
}