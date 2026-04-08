/// \file main.c
/// \brief
/// \author
/// \date

#include <inttypes.h>
#include <stdio.h>

// TODO: your code goes here

int main(void) {
  double hypoth = 0.0;
  double cathede = 0.0;

  scanf("%lf", &hypoth);
  scanf("%lf", &cathede);

  printf("%f", CalculateAreaRightTriangle(hypoth, cathede));

  return 0;
}