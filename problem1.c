#include<stdio.h>
int main(){
    int a = 10;
    int b = 11;
    int c;

     printf("\n\n VALUES BEFORE SWAPING\n\n");
     printf("value %d is stored in address%d",a,&a);
     printf("\nvalue %dis stored at address %d\n\n",b,&b);

     c = a;
     a = b;
     b = c;
     
    printf("\n\n VALUES AFTER SWAPING\n\n");
    printf("value %d is stored in address%d",a,&a);
     printf("\nvalue %dis stored at address %d\n\n",b,&b);




return(0);    
}