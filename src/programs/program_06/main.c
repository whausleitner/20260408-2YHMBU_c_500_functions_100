/// \file main.c
/// \brief
/// \author
/// \date

#define _USE_MATH_DEFINES  // NOLINT

#include <inttypes.h>
#include <math.h>
#include <stdio.h>

// TODO: your code goes here

int main(void) {
  double radius = 0;

  scanf("%lf", &radius);

  printf("%f", CalculateAreaCircle(radius));

  return 0;
}