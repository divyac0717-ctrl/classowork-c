#include<stdio.h>
int main()
{

    //int kdbc[3]=(1,2,3);
    //printf("array  position %d",kdbc[0] );
      
    char kdbc[6]=('a','b','c','d','e','f');
    //printf("array  value %c",kdbc[0] );

    for(int i = 0; i <= 6; i++)
    {
        if(kdbc[i] == 'c')
        {
            printf(" position is %d", i);
            break;
        }
    }
    
    return 0;
}