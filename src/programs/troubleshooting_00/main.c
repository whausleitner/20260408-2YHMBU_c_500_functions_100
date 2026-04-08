/// \file main.c
/// \brief
/// \author
/// \date

#include <inttypes.h>
#include <stdio.h>

int main(void) {
  printf("%d", Foo());

  return 0;
}

/// @brief Demo function for troubleshooting
/// @return always 1
int Foo() { return 1; }