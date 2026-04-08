/// \file main.c
/// \brief
/// \author
/// \date

#include <inttypes.h>
#include <stdio.h>

// TODO: your code goes here

int main(void) {
  int32_t number = 0;

  scanf("%d", &number);

  printf("%d", IsPrime(number));

  return 0;
}