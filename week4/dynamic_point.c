# include<stdio.h>
# include<stdlib.h>
typedef struct {
    int x;
    int y;
}
point;
int main() {
    point *ptr= (point*) malloc(sizeof(point));
    if(ptr==NULL){
        printf("memory allocation failed\n");
        return 1;
    }
    ptr->x =10;
    ptr->y =20;
    printf("Point coordinates: X = %d, Y = %d\n", ptr->x, ptr->y);
    free(ptr);
    ptr = NULL;
    return 0;
}