//#include <stdlib.h>
#include <stdio.h>

int main() {
    int i;
    int s = 0;
    
    #pragma omp parallel for
    for (i = 0; i < 100; i++) {
        s = s + i;
    }
    
    #pragma omp single
    printf("Result should be 5050. Result is = %d\n", s);
    
}