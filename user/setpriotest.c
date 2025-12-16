#include "kernel/types.h"
#include "kernel/stat.h"
#include "user/user.h"

int
main(int argc, char *argv[])
{
  if(argc != 3){
    fprintf(2, "Usage: setpriotest pid priority\n");
    exit(1);
  }

  int pid = atoi(argv[1]);
  int priority = atoi(argv[2]);

  printf("Setting priority... (PID=%d, Priority=%d)\n", pid, priority);

  // THIS IS THE BIG MOMENT!
  // We are calling your new system call.
  int ret = set_priority(pid, priority);

  if(ret == 0) {
    printf("Success!\n");
  } else {
    printf("Error: set_priority failed.\n");
  }

  exit(0);
}
