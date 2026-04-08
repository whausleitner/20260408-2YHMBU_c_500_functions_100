/// \file main.c
/// \brief
/// \author
/// \date

#include <inttypes.h>
#include <stdio.h>

// TODO: your code goes here

int main(void) {
  double side_a = 0.0;
  double side_b = 0.0;

  scanf("%lf", &side_a);
  scanf("%lf", &side_b);

  printf("%f", CalculateAreaRectangle(side_a, side_b));

  return 0;
}