#include<stdio.h>
int main()
{
    float n1, n2;
    printf("Enter Two float= ");
    scanf("%f %f",&n1,&n2);
    

    printf("You Entered: %.2f %.4f", n1, n2);
    /*float er shudhu dui ghor nite hole
    %.2f likhte hoy. nahole baki ghor gula 0 boshaya dey
    getchar() qont help*/
    getchar();
    return 0;
}