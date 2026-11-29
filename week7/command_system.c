#include<stdio.h>
void led_on(){
    printf("LED is ON\n");
}
void led_off(){
        printf("LED is OFF\n");
}
void system_reset(){
        printf("System is RESETTING...\n");
}
int main(){
    int choice;
    void (*command_table[3])()={led_on,led_off,system_reset};
    printf("enter o for led_on 1 for led_off and 2 for system_reset ");
    scanf("%d",&choice);
    if (choice < 0 || choice > 2){
        printf("error not invalid command");
    }
    else{
        command_table[choice]();
    }
    return 0;
}
