#include <stdio.h>

void main()
{
    int seatNo;
    scanf("%d", &seatNo);

    int result = seatNo % 8;

    if(result == 1 || result == 4)
    {
        printf("Lower");
    }
    else if(result == 2 || result == 5)
    {
        printf("Middle");
    }
    else if(result == 3 || result == 6)
    {
        printf("Upper");
    }
    else if(result == 7)
    {
        printf("Side Lower");
    }
    else if(result == 0){
        printf("Side upper");
    }
}
