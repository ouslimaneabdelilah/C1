#include <stdio.h>
int main(){
    int x[10] = {1,2,3,5,6,4,6,1,1};
    int c = 0;
    int nombre;
    printf("Please Saisir le nombre : ");
    scanf("%d",&nombre);
    for (int i = 0; i < 10; i++)
    {
        if (x[i] == nombre)
        {
            c++;
        }
        
    }
    printf("le nombre repetees  : %d " , c);
}