#include <stdio.h>
int main(){
    int a = 2 ;
int *p ;

p = &a;
printf ("%d\n", *p);
*p=85;
printf ("%d\n", *p);
printf ("%p\n", &a);
printf ("%p\n", p);
printf ("%p\n", &p);
printf ("%d\n", a);
   
}