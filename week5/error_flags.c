#include <stdio.h>
#define ERR_SENSOR 0 
#define ERR_MOTOR  1  
#define ERR_COMM   2  

int main() {
    unsigned char error_flags = 0;

    error_flags |= (1 << ERR_SENSOR); 
    error_flags |= (1 << ERR_COMM);  
    printf("the value after set the error of sensor and comm: %d\n", error_flags);
    error_flags &= ~(1 << ERR_SENSOR);  
    printf("the value after clear the error od sensor: %d\n", error_flags);
    if (error_flags & (1 << ERR_MOTOR)) {
        printf("warnning there is error!\n");
    } else {
        printf("there is no error");
    }

    return 0;
}
