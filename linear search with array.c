#include<stdio.h>
int main()
{
    int numbers[]={30, 6, 7, 23, 40};
    int sum=0,i;
    int search_number=40;
    int found=-1;
    for(i=0; i<5; i++)
    {
        if(numbers[i]==search_number){
            found=i;
        break;
        }
    }
  if(found==-1)
    {
      printf("%d is not found in number ",search_number);
  }
  else
  {
      printf("%d is found in number in %d",search_number, found+1);
  }
}
