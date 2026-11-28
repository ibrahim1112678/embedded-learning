#include<stdio.h>
int main(){
FILE *file_pointer;
file_pointer = fopen("config.txt","w");
if(file_pointer==NULL){
    printf("ERROR,could not open the file\n");
    return 1;
}
printf("file opened success\n");
fprintf(file_pointer,"speed=%d\n",100);
fprintf(file_pointer,"mode=%s\n","auto");
fprintf(file_pointer,"alarm=%s\n","off");
fclose(file_pointer);
 printf("--- Config file created successfully ---\n\n");
char data[50];
file_pointer=fopen("config.txt","r");
if(file_pointer==NULL){
    printf("ERROR,could not open the file\n");
    return 1;
}
    printf("--- Current Settings ---\n");

while(fgets(data,50,file_pointer)!=NULL){
    printf("%s",data);
}
fclose(file_pointer);
return 0;
}
