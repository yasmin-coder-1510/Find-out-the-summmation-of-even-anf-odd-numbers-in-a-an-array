#include<stdio.h>
int main()
{
 int array[10],even=0,odd=0;

 printf("Enter the elements of array :\n");

 for(int i=0;i<10;i++)
 {
  printf("array[%d] :",i);
  scanf("%d",&array[i]);
 }

 for(int i = 0;i<10;i++)
 {
  if(array[i] % 2 ==0)
  {
    even=even+array[i] ;
  }
  else
    {
        odd=odd+array[i];
    }

 }
 printf("Summation of even numbers in an array : %d\n",even);
 printf("Summation of odd numbers in an array : %d\n",odd);


return 0;
}
