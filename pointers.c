18.Aim:To write a C program to demonstrate the concept of pointers by accessing the value and address of a variable using pointer variable

#include<stdio.h>
int main()
{
      int i = 100;
      int *ptr;
      ptr = &i;
      printf("\nvalue of i = %d", i);
      printf("\nvalue of ptr=%p", (void*)ptr);
      printf("\naddress of i=%p", (void*)&i);
      printf("\naddress of ptr=%p", (void*)&ptr);
      printf("\nvalue of ptr=%d", *ptr);
      printf("\nvalue of *(&i)=%d", *(&i));
      return 0;
  }











19.Aim:To write a C program to declare,initialize and display the elements of a one-dimensional array using a for loop


#include<stdio.h>
int main()
{
   int a[5] = {10,20,30,40,50};
   int i;
   printf("Array element are:\n");
   for(i=0;i<5;i++)
   {
   printf("%d\n",a[i]);
   }
   return 0;
   }


