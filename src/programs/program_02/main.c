/// \file main.c
/// \brief
/// \author
/// \date

#include <inttypes.h>
#include <stdio.h>

// TODO: your code goes here

int main(void) {
  double num1 = 0;
  double num2 = 0;

  scanf("%lf", &num1);
  scanf("%lf", &num2);

  printf("%f", Mean(num1, num2));

  return 0;
}