/// \file main.c
/// \brief
/// \author
/// \date

#include <inttypes.h>
#include <stdio.h>

/// @brief Demo function for troubleshooting. Adds 20 to an integer parameter
/// @return the parameter, increased by 20
int Foo();

int main(void) {
  int number = 10;
  printf("%d", Foo());

  return 0;
}

int Foo() { return 20 + number; }