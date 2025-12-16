#ifndef _PROCINFO_H_
#define _PROCINFO_H_

// Define the structure that will be passed
// from the kernel to the user.
struct proc_info {
  int pid;             // Process ID
  int state;           // Process state (e.g., RUNNING, SLEEPING)
  int priority;        // Process priority
  char name[16];       // Process name
};

#endif // _PROCINFO_H_
