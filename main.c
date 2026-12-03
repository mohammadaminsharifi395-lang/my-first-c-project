#include <stdio.h>
int main (){
    int x,y;
    for (x = 5;x >= 0;x-- ) {
        for (y = x;y>=0;y--){
            printf("%d ",y);
        }
        printf("\n");
        
    }
    return 0;
}