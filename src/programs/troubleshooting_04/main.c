/// \file main.c
/// \brief
/// \author
/// \date

#include <inttypes.h>
#include <stdio.h>

int number = 20;

/// @brief Demo function, which adds the value of a global variable to an integer parameter
/// @return the integer value, increased by the value of the global variable number1
int Foo();

int main(void) {
  printf("%d", Foo(10));

  return 0;
}

int Foo(int number) { return number + number; }