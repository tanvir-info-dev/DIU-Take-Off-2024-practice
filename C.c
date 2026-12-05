#include <stdio.h>
int main()
{
    int x,temp;
    while(scanf("%d",&x)!=EOF){
        temp = x;
        if(x<60){
            printf("Not Eligible\n");
            break;
        }
    }
    if(temp>=60){
        printf("Eligible\n");
    }

    return 0;
}