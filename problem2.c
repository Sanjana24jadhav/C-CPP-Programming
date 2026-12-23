#include<stdio.h>
int main(){
    int a = 10;
    int b = 11;
    int c = 12;
    int d;

     printf("\n\n VALUES BEFORE SWAPING\n\n");
     printf("value %d is stored at address%d\n\n",a,&a);
     printf("\nvalue %dis stored at address %d\n\n",b,&b);
     printf("\nvalue %dis stored at address %d\n\n",c,&c);

     d = b;
     b = a;
     a = c;
     c = d;
     
     
    printf("\n\n VALUES AFTER SWAPING\n\n");
    printf("value %d is stored in address%d\n\n",a,&a);
    printf("\nvalue %dis stored at address %d\n\n",b,&b);
    printf("\nvalue %dis stored at address %d\n\n",c,&c);


return(0);    
}