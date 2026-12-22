#include<stdio.h>
static inline int add(int a,int b){return a+b;}
static inline int sub(int a,int b){return a-b;}

int main()
{
int a=10,b=5;
printf("Addition = %d\n",add(a,b));
printf("Subtraction = %d\n",sub(a,b));

}

