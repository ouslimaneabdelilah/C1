#include <stdio.h>
int main(){
    int x[10] = {1,2,3,-5,6,-4,6};
    int somme_po = 0;
    int somme_ne = 0;
    for (int i = 0; i < 10; i++)
    {
        if (x[i] > 0)
        {
            somme_po+=x[i];
        }else{
            somme_ne += x[i]; 
        }
        
    }

    printf("la somme de nombres positive est %d \n",somme_po);
    printf("la somme de nombres negative est %d",somme_ne);
    
}