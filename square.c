#include <stdio.h>
int main()
{
  int n;
  printf("Enter an integer: ");
  scanf("%d", &n);

  printf("square of the number is :%d", n * n);
  // bugfix

  return 0; // change in bugFix
}
