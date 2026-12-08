// Author: HE-Arc

// Standard includes
#include <stdio.h>

// Local includes
#include "ex_0288_SizeOfType.h"

int main(void)
{
  size_t size = ex_0288_SizeOfType("double", 5);
  if (size)
  {
    printf("ok");
  }

  return 0;
}
