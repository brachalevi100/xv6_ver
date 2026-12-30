// byby: close xv6 (power off the machine).

#include "types.h"
#include "user.h"

int
main(int argc, char *argv[])
{
  byby();
  exit(1);  
}
