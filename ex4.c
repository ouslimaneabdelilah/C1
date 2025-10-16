#include <stdio.h>
int main(){
    int x[5] = {1,2,3,4,5};
    int swab;
    swab = x[1];
    x[1] = x[3];
    x[3] = swab;
    for (int i = 0; i < 5; i++)
    {
        printf("%d\n",x[i]);
    }
    
    
}