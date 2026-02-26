// Alternative name is 'restart_threads.part.21'
void __noreturn restart_threads_0()
{
  char tmp42[2052]; // [sp+0h] [bp-804h] BYREF

  strcpy(tmp42, "Failed to create restart thread");
  applog(3, tmp42, 1);
  quit(1);
}
