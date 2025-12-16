#include "kernel/types.h"
#include "kernel/stat.h"
#include "user/user.h"
#include "kernel/procinfo.h" // We need the shared struct

// Maximum processes we can display
#define MAX_PROC 64

int
main(int argc, char *argv[])
{
  struct proc_info p_list[MAX_PROC];
  int count;
  int i;

  // Call the kernel!
  // We pass the address of our array
  count = procinfo(p_list);

  if(count < 0) {
    printf("Error getting process info.\n");
    exit(1);
  }

  // Print the header
  printf("PID \t Pri \t State \t Name\n");

  // Loop through and print
  for(i = 0; i < count; i++) {
    printf("%d \t %d \t %d \t %s\n", 
           p_list[i].pid, 
           p_list[i].priority, 
           p_list[i].state, 
           p_list[i].name);
  }

  exit(0);
}
