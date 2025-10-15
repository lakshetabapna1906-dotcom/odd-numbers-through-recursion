#include<stdio.h>

     void printOdd(int n)

{     if (n>10)
      return;

      if(n% 2 != 0)
      printf("%d\n",n);

      printOdd(n+1); //recursion call

}
  int main()

{   printOdd(1);
    return 0;
}
