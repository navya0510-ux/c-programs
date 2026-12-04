#include <stdio.h> 
#define PI 3.14159 
#define SQUARE(x) ((x) * (x)) 
  
int main() { 
    int r = 4; 
    /* Multi-line comment: preprocessor replaces PI and SQUARE before compiling */ 
    printf("PI = %.5f\n", PI); 
    printf("Square of %d = %d\n", r, SQUARE(r)); 
    return 0; 
} 

