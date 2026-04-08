/// \file main.c
/// \brief
/// \author
/// \date

#include <inttypes.h>
#include <stdio.h>

/// @brief Demo function for troubleshooting which returns the parameter unchanged
/// @param  an integer value
/// @return the same integer value
int Foo(int);

int main(void) {
  printf("%d", Foo());

  return 0;
}

int Foo(int param) { return param; }
