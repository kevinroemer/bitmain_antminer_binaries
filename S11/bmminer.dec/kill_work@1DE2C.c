void __noreturn kill_work()
{
  char v0[2052]; // [sp+0h] [bp-804h] BYREF

  cg_completion_timeout(_kill_work, 0, 5000);
  strcpy(v0, "Shutdown signal received.");
  applog(3, v0, 1);
  _quit(0, 1);
}
